/*
 * XREFs of ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x1804614E4
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x1804624E8 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x180462964 (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x18045FC8C (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_GetResultsFolderInfo(
        CManageLibraryLocationBase *this,
        unsigned int *a2,
        unsigned int *a3,
        struct IShellItemArray **a4)
{
  int Instance; // ebx
  unsigned int v9; // edi
  void **ppv; // [rsp+20h] [rbp-68h]
  struct _GUID v12; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-44h] BYREF

  *a2 = -1;
  *a3 = -1;
  *a4 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (void **)&v12);
  if ( Instance >= 0 )
  {
    v9 = 0;
    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 43) + 120LL))(
                 *((_QWORD *)this + 43),
                 &v14);
    if ( Instance >= 0 )
    {
      do
      {
        if ( v9 >= v14 )
          break;
        Instance = GetRealItemFromResFolder(
                     *((struct IResultsFolderEx **)this + 43),
                     (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                     v9,
                     &v13,
                     (const struct _GUID *)ppv,
                     (void **)v12.Data4);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v12.Data1 + 40LL))(
                       *(_QWORD *)&v12.Data1,
                       *(_QWORD *)v12.Data4);
          if ( (v13 & 1) != 0 )
            *a2 = v9;
          if ( (v13 & 2) != 0 )
            *a3 = v9;
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12.Data4 + 16LL))(*(_QWORD *)v12.Data4);
        }
        ++v9;
      }
      while ( Instance >= 0 );
      if ( Instance >= 0 )
        Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItemArray **))&v12.Data1)(
                     *(_QWORD *)&v12.Data1,
                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     a4);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v12.Data1 + 16LL))(*(_QWORD *)&v12.Data1);
  }
  return (unsigned int)Instance;
}
