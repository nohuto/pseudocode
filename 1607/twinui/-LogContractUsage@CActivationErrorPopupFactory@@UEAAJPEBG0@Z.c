/*
 * XREFs of ?LogContractUsage@CActivationErrorPopupFactory@@UEAAJPEBG0@Z @ 0x180101410
 * Callers:
 *     <none>
 * Callees:
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18003D394 (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CActivationErrorPopupFactory::LogContractUsage(
        CActivationErrorPopupFactory *this,
        char *a2,
        const unsigned __int16 *a3)
{
  wchar_t **v3; // rax
  wchar_t *v5; // rcx
  int v6; // r9d
  int v7; // edx
  unsigned int v8; // ebx
  int v10[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = &off_18077A060;
  *(GUID *)v10 = GUID_NULL;
  while ( 1 )
  {
    v5 = *v3;
    do
    {
      v6 = *(wchar_t *)((char *)v5 + a2 - (char *)*v3);
      v7 = *v5 - v6;
      if ( v7 )
        break;
      ++v5;
    }
    while ( v6 );
    if ( !v7 )
      break;
    v3 += 2;
    if ( v3 == (wchar_t **)&unk_18077A0B0 )
    {
      v8 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE2,
        (unsigned int)"internal\\shell\\private\\inc\\uem.h",
        (const char *)0x80004005LL,
        v10[0]);
      return v8;
    }
  }
  *(_OWORD *)v10 = *(_OWORD *)v3[1];
  return (unsigned int)UAFireEvent((__int64)v10, 0, (__int64)a3, 0);
}
