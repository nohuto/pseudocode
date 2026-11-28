/*
 * XREFs of sub_1800C7584 @ 0x1800C7584
 * Callers:
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 * Callees:
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C70FC @ 0x1800C70FC (sub_1800C70FC.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1800C7584(__int64 a1)
{
  __int64 v2; // rdi
  const GUID *v3; // rax
  __int64 v4; // r8
  REGHANDLE v5; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v9; // [rsp+50h] [rbp-30h]
  int v10; // [rsp+54h] [rbp-2Ch]
  void *v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+64h] [rbp-1Ch]
  DWORD *p_CurrentThreadId; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+70h] [rbp-10h]
  int v16; // [rsp+74h] [rbp-Ch]

  sub_1800C70FC(a1);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *(_DWORD *)v2 > 5u )
  {
    v16 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v15 = 4;
    v3 = (const GUID *)sub_18014A484(a1);
    EventDescriptor.Keyword = 0LL;
    v4 = *(_QWORD *)(a1 + 48);
    UserData = *(unsigned __int16 **)(v2 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180651C3F - (unsigned int)&unk_180640368) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v5 = *(_QWORD *)(v2 + 32);
    v9 = *UserData;
    v11 = &unk_180651C4A;
    v10 = 2;
    v12 = 46;
    v13 = 1;
    EventWriteTransfer(v5, &EventDescriptor, (LPCGUID)(v4 + 8), v3, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  sub_1800AF01C(a1);
}
