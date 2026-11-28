/*
 * XREFs of sub_18012DBE0 @ 0x18012DBE0
 * Callers:
 *     sub_18012DB30 @ 0x18012DB30 (sub_18012DB30.c)
 * Callees:
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18012DCC4 @ 0x18012DCC4 (sub_18012DCC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_18012DBE0(const WCHAR **a1)
{
  __int64 v2; // rax
  __int64 v3; // r10
  REGHANDLE v4; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *UserData; // [rsp+40h] [rbp-40h] BYREF
  int v8; // [rsp+48h] [rbp-38h]
  int v9; // [rsp+4Ch] [rbp-34h]
  void *v10; // [rsp+50h] [rbp-30h]
  int v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+5Ch] [rbp-24h]
  const WCHAR *v13; // [rsp+60h] [rbp-20h] BYREF

  v2 = sub_18012DCC4();
  if ( **(_DWORD **)(v2 + 8) > 5u )
  {
    sub_1800C7728(&v13, *a1);
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v3 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180641F24 - (unsigned int)&unk_180640368) | 0xB000000;
    v4 = *(_QWORD *)(v3 + 32);
    v8 = *UserData;
    v10 = &unk_180641F2F;
    v9 = 2;
    v11 = 54;
    v12 = 1;
    LODWORD(v2) = EventWriteTransfer(v4, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v2;
}
