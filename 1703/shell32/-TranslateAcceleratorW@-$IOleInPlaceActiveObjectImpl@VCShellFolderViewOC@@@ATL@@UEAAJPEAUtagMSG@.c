/*
 * XREFs of ?TranslateAcceleratorW@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUtagMSG@@@Z @ 0x180442060
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::TranslateAcceleratorW(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v5; // rcx
  int v6; // edx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  BOOL v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 - 208;
  v12 = 0LL;
  if ( !a1 )
    v2 = 64LL;
  v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v2 + 32);
  if ( v4 )
  {
    v7 = (**v4)(v4, &IID_IOleControlSite, &v12);
    v5 = v12;
    v6 = v7;
    if ( v7 >= 0 )
    {
      if ( v12 )
      {
        v8 = GetKeyState(16) < 0;
        if ( GetKeyState(17) < 0 )
          v8 += 2;
        if ( GetKeyState(18) < 0 )
          v8 += 4;
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 56LL))(v12, a2, v8);
        v5 = v12;
        v6 = v9;
      }
      else
      {
        v6 = 1;
      }
    }
  }
  else
  {
    v5 = 0LL;
    v6 = -2147467259;
    v12 = 0LL;
  }
  v10 = v6 != 0;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v10;
}
