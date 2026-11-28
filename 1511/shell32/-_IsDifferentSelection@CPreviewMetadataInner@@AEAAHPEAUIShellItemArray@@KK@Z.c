/*
 * XREFs of ?_IsDifferentSelection@CPreviewMetadataInner@@AEAAHPEAUIShellItemArray@@KK@Z @ 0x1804065A0
 * Callers:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x1800097F0 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CPreviewMetadataInner::_IsDifferentSelection(
        CPreviewMetadataInner *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        int a4)
{
  BOOL v7; // esi
  unsigned int v8; // r14d
  __int64 v10; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+28h] [rbp-50h] BYREF
  int v12; // [rsp+30h] [rbp-48h] BYREF

  v7 = 1;
  if ( a2 )
  {
    if ( *((_QWORD *)this + 33) )
    {
      if ( a4 == *((_DWORD *)this + 68) )
      {
        v7 = 0;
        if ( a4 )
        {
          v8 = 0;
          do
          {
            if ( v8 >= a3 )
              break;
            v7 = 1;
            if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(a2, v8, &v11) >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 33) + 64LL))(
                     *((_QWORD *)this + 33),
                     v8,
                     &v10) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v11 + 56LL))(
                       v11,
                       v10,
                       0x80000000LL,
                       &v12) >= 0 )
                  v7 = v12 != 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            ++v8;
          }
          while ( !v7 );
        }
      }
    }
  }
  else if ( !*((_QWORD *)this + 33) && a4 == *((_DWORD *)this + 68) )
  {
    return a3 != *((_DWORD *)this + 69);
  }
  return v7;
}
