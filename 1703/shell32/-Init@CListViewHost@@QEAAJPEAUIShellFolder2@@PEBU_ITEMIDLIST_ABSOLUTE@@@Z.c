/*
 * XREFs of ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CC4D0
 * Callers:
 *     CListViewHost_CreateInstance @ 0x1800C2350 (CListViewHost_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x1800C4DD0 (-CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z.c)
 *     ?Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z @ 0x1800CD16C (-Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::Init(
        CListViewHost *this,
        struct IShellFolder2 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int Instance; // ebx
  _QWORD *v6; // r14
  _DWORD *v7; // rbx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Instance = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 105);
  if ( Instance < 0 )
  {
    v9 = 398LL;
  }
  else
  {
    v6 = (_QWORD *)((char *)this + 800);
    Instance = ((__int64 (__fastcall *)(struct IShellFolder2 *, GUID *, char *))a2->lpVtbl->QueryInterface)(
                 a2,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 (char *)this + 800);
    if ( Instance < 0 )
    {
      v9 = 399LL;
    }
    else
    {
      (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v6)(
        *v6,
        &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
        (char *)this + 808);
      (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v6)(
        *v6,
        &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
        (char *)this + 816);
      Instance = CSelectionManager_CreateInstance(*((HWND *)this + 103), (struct CSelectionManager **)this + 107);
      if ( Instance < 0 )
      {
        v9 = 406LL;
      }
      else
      {
        v7 = DirectUI::HAllocAndZero((DirectUI *)0x28);
        if ( v7 )
        {
          v7[2] = 1;
          *(_QWORD *)v7 = &CImageServicesSink::`vftable';
          v7[6] = GetCurrentThreadId();
        }
        else
        {
          v7 = 0LL;
        }
        *((_QWORD *)this + 137) = v7;
        if ( v7 )
        {
          Instance = IconLayoutEngine::Init(
                       (CListViewHost *)((char *)this + 224),
                       (CListViewHost *)((char *)this + 72),
                       a2);
          if ( Instance >= 0 )
            return 0LL;
          v9 = 409LL;
        }
        else
        {
          Instance = -2147024882;
          v9 = 407LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)Instance);
  return (unsigned int)Instance;
}
