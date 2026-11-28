/*
 * XREFs of ?LogError@CBlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x1800195C0
 * Callers:
 *     ?ResultLoggingCallback@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x180019510 (-ResultLoggingCallback@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     ?Add@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUErrorEventData@CBlackBox@23@@Z @ 0x180019930 (-Add@-$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEA.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CBlackBox::LogError(
        Microsoft::Diagnostics::CBlackBox *this,
        const struct wil::FailureInfo *a2)
{
  char *v3; // r9
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  _BYTE *v9; // rcx
  unsigned __int64 v10; // rdx
  char v11; // al
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v13[2]; // [rsp+28h] [rbp-30h] BYREF
  int v14; // [rsp+38h] [rbp-20h]

  v3 = (char *)this + 64;
  if ( (*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) / 40LL )
  {
    v4 = *((_QWORD *)a2 + 6);
    v12 = 0LL;
    v13[0] = 0LL;
    v13[1] = 0LL;
    v14 = 0;
    LODWORD(v12) = *((_DWORD *)a2 + 1);
    HIDWORD(v12) = *(_DWORD *)a2;
    LODWORD(v13[0]) = *((_DWORD *)a2 + 14);
    if ( v4 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( *(_BYTE *)(v4 + v5) );
      v6 = 15LL;
      v7 = 16LL;
      if ( v5 < 0xF )
        v6 = v5;
      v8 = v5 + v4 - v6;
      v9 = (char *)v13 + 4;
      v10 = v8 - ((_QWORD)v13 + 4);
      do
      {
        if ( v7 == -2147483630 )
          break;
        v11 = v9[v10];
        if ( !v11 )
          break;
        *v9++ = v11;
        --v7;
      }
      while ( v7 );
      if ( !v7 )
        --v9;
      *v9 = 0;
    }
    else
    {
      BYTE4(v13[0]) = 0;
    }
    Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::Add(v3, &v12);
  }
}
