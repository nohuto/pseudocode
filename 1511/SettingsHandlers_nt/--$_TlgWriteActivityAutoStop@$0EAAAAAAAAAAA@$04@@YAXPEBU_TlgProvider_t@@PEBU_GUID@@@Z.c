/*
 * XREFs of ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180088F50
 * Callers:
 *     ??1?$_TlgActivityBase@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18008B160 (--1-$_TlgActivityBase@VActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@$0EAAAAAAAAAAA@$04.c)
 *     ??1ActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18008B1B0 (--1ActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 */

void __fastcall _TlgWriteActivityAutoStop<70368744177664,5>(const struct _TlgProvider_t *a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u )
  {
    if ( TlgKeywordOn(a1, 0x400000000000uLL) )
      TlgWrite(v1, &unk_1802B86B8, v2, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
