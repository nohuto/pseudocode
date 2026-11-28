/*
 * XREFs of sub_1804B3D94 @ 0x1804B3D94
 * Callers:
 *     sub_1804B39E0 @ 0x1804B39E0 (sub_1804B39E0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804B482C @ 0x1804B482C (sub_1804B482C.c)
 */

__int64 __fastcall sub_1804B3D94(PSID pSid, wchar_t **a2)
{
  int v4; // ebx
  unsigned int v5; // ebx
  UUID *p_Uuid; // rdi
  wchar_t *v7; // rcx
  wchar_t *v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h]
  __int64 v11; // [rsp+30h] [rbp-30h]
  RPC_WSTR StringUuid; // [rsp+38h] [rbp-28h] BYREF
  UUID Uuid; // [rsp+40h] [rbp-20h] BYREF

  *a2 = 0LL;
  if ( (unsigned int)sub_1804B482C(pSid) )
  {
    v5 = 0;
    p_Uuid = &Uuid;
    do
    {
      p_Uuid->Data1 = *GetSidSubAuthority(pSid, ++v5);
      p_Uuid = (UUID *)((char *)p_Uuid + 4);
    }
    while ( v5 < 4 );
    if ( UuidToStringW(&Uuid, &StringUuid) )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v4 = sub_1800C5F00(&v9, L"{%s}", StringUuid);
      if ( v4 >= 0 )
      {
        v7 = v9;
        v9 = 0LL;
        v11 = 0LL;
        v10 = 0LL;
        *a2 = v7;
      }
      RpcStringFreeW(&StringUuid);
      sub_1800C57DC((__int64)&v9);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
