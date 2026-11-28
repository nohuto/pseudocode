/*
 * XREFs of ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x180472800
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     WPP_SF_ @ 0x18027ADA4 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1803B9FFC (WPP_SF_Dd_ea_1803B9FFC.c)
 *     ??$InvokeAsync@V_lambda_42bbaa9e10778c0345acee950b86e7fe_@@@CSafeElementProxy@@QEAAJAEBV_lambda_42bbaa9e10778c0345acee950b86e7fe_@@PEAX@Z @ 0x18046EA2C (--$InvokeAsync@V_lambda_42bbaa9e10778c0345acee950b86e7fe_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetConflictItemThumbnail(
        __int64 a1,
        int a2,
        int a3,
        void *a4)
{
  CDefView *v8; // r10
  HANDLE v9; // rdi
  int Error; // ebx
  __int64 v11; // rcx
  _DWORD v13[4]; // [rsp+30h] [rbp-48h] BYREF
  HANDLE v14; // [rsp+40h] [rbp-38h]

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x44u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, a2);
    v8 = WPP_GLOBAL_Control;
  }
  if ( a4 && ((unsigned __int8)a3 & (unsigned __int8)(a3 - 1) & 3) == 0 && (a3 & 3) != 0 )
  {
    if ( v8 != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)v8 + 2), 0x45u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids);
    v9 = CopyImage(a4, 0, 0, 0, 0x2000u);
    if ( v9 || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v11 = *(_QWORD *)(a1 + 32);
      v13[0] = *(_DWORD *)(a1 + 40);
      v13[1] = a2;
      v13[2] = a3;
      v14 = v9;
      Error = CSafeElementProxy::InvokeAsync<_lambda_42bbaa9e10778c0345acee950b86e7fe_>(v11, (__int64)v13);
      if ( Error >= 0 )
        return (unsigned int)Error;
      DeleteObject(v9);
    }
    v8 = WPP_GLOBAL_Control;
  }
  else
  {
    Error = -2147024809;
  }
  if ( v8 != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 2) != 0 )
    WPP_SF_Dd(*((_QWORD *)v8 + 2), 0x47u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, a2);
  return (unsigned int)Error;
}
