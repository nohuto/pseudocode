/*
 * XREFs of ?CreateBehavior@KeyboardNavigationBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z @ 0x1804DCEC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VGroupNavigationBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VGroupNavigationBehavior@@@12@XZ @ 0x1804DB3C0 (--$Make@VGroupNavigationBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VGroupNavigationBehavior.c)
 *     ??$Make@VOneShotStopBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VOneShotStopBehavior@@@12@XZ @ 0x1804DB4B4 (--$Make@VOneShotStopBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VOneShotStopBehavior@@@12@XZ.c)
 *     ??$Make@VTabJumpBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTabJumpBehavior@@@12@XZ @ 0x1804DB51C (--$Make@VTabJumpBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTabJumpBehavior@@@12@XZ.c)
 */

__int64 __fastcall KeyboardNavigationBehaviorFactory::CreateBehavior(
        KeyboardNavigationBehaviorFactory *this,
        const WCHAR *a2,
        struct IDuiBehavior **a3)
{
  unsigned int v5; // edi
  WrlIDuiBehaviorImpl *v6; // rbx
  WrlIDuiBehaviorImpl *v8; // [rsp+30h] [rbp-19h] BYREF
  WCHAR v9[8]; // [rsp+38h] [rbp-11h] BYREF
  WCHAR String2[12]; // [rsp+48h] [rbp-1h] BYREF
  WCHAR v11[16]; // [rsp+60h] [rbp+17h] BYREF

  *a3 = 0LL;
  wcscpy((wchar_t *)String2, L"OneShotStop");
  v5 = -2147023728;
  wcscpy((wchar_t *)v11, L"GroupNavigation");
  wcscpy((wchar_t *)v9, L"TabJump");
  if ( CompareStringOrdinal(a2, 12, String2, 12, 0) == 2 )
  {
    Microsoft::WRL::Details::Make<OneShotStopBehavior>(&v8);
  }
  else if ( CompareStringOrdinal(a2, 16, v11, 16, 0) == 2 )
  {
    Microsoft::WRL::Details::Make<GroupNavigationBehavior>(&v8);
  }
  else
  {
    if ( CompareStringOrdinal(a2, 8, v9, 8, 0) != 2 )
      return v5;
    Microsoft::WRL::Details::Make<TabJumpBehavior>(&v8);
  }
  v6 = v8;
  if ( v8 )
    v5 = (**(__int64 (__fastcall ***)(WrlIDuiBehaviorImpl *, GUID *, struct IDuiBehavior **))v8)(
           v8,
           &GUID_70650a6d_8987_4d93_9b1d_aceb9d92f485,
           a3);
  else
    v5 = -2147024882;
  if ( v6 )
    (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v6 + 16LL))(v6);
  return v5;
}
