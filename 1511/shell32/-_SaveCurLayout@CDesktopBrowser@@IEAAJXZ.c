/*
 * XREFs of ?_SaveCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1804A91F0
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180077260 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180076DE0 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RemoveAllIcons@IconLayout@@QEAAJXZ @ 0x18011B4A0 (-RemoveAllIcons@IconLayout@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_SaveCurLayout(CDesktopBrowser *this)
{
  int updated; // esi
  __int64 v3; // rcx
  IconLayout *Ptr; // rax
  IconLayout *v5; // r14
  struct _DSA *v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  _QWORD pitem[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF

  updated = -2147467259;
  if ( *((_QWORD *)this + 20) )
  {
    updated = CDesktopBrowser::_UpdateLayoutStoreState(this);
    if ( updated >= 0 )
    {
      v3 = *((_QWORD *)this + 37);
      if ( *(_BYTE *)(v3 + 12) )
      {
        Ptr = (IconLayout *)g_pfn_DPA_GetPtr(*(HDPA *)v3, *(int *)(v3 + 8));
        v5 = Ptr;
        if ( Ptr )
        {
          updated = IconLayout::RemoveAllIcons(Ptr);
          if ( updated >= 0 )
          {
            updated = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 20))(
                        *((_QWORD *)this + 20),
                        &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                        &v9);
            if ( updated >= 0 )
            {
              updated = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v9 + 64LL))(
                          v9,
                          0x80000000LL,
                          &GUID_000214f2_0000_0000_c000_000000000046,
                          &v10);
              if ( updated >= 0 )
              {
                pv = 0LL;
                while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v10 + 24LL))(
                           v10,
                           1LL,
                           &pv) )
                {
                  updated = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v9 + 88LL))(v9, pv, &v12);
                  if ( updated < 0 )
                    goto LABEL_14;
                  v6 = (struct _DSA *)*((_QWORD *)v5 + 1);
                  pitem[0] = pv;
                  pitem[1] = v12;
                  if ( DSA_InsertItem(v6, 0x7FFFFFFF, pitem) == -1 )
                  {
                    updated = -2147024882;
LABEL_14:
                    CoTaskMemFree(pv);
                    break;
                  }
                  updated = 0;
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
          }
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)updated;
}
