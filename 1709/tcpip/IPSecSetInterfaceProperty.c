/*
 * XREFs of IPSecSetInterfaceProperty @ 0x1C023C5B4
 * Callers:
 *     IPSecTaskOffloadAddSa @ 0x1C023C658 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C023C7F8 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IPSecSetInterfaceProperty(__int64 a1, __int64 a2, char a3, int a4, int a5, __int64 a6)
{
  _DWORD v11[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h]
  int v13; // [rsp+30h] [rbp-38h]
  int v14; // [rsp+34h] [rbp-34h]
  _QWORD v15[5]; // [rsp+38h] [rbp-30h] BYREF

  v14 = 0;
  memset(v15, 0, sizeof(v15));
  v15[3] = a2;
  v11[1] = a4;
  v11[0] = (a3 != 0) + 7;
  v12 = a6;
  v13 = a5;
  return (*(__int64 (__fastcall **)(_QWORD *, _DWORD *))(*(_QWORD *)(a1 + 8) + 224LL))(v15, v11);
}
