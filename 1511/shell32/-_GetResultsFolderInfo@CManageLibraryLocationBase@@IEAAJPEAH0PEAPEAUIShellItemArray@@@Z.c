/*
 * XREFs of ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x1804D9B18
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x1804DAC10 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804DB3F4 (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x1804D8120 (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_GetResultsFolderInfo(
        CManageLibraryLocationBase *this,
        unsigned int *a2,
        unsigned int *a3,
        struct IShellItemArray **a4)
{
  int Instance; // esi
  unsigned int v9; // ebp
  void **ppv; // [rsp+20h] [rbp-78h]
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-68h] BYREF
  void *v13; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v15; // [rsp+44h] [rbp-54h] BYREF

  *a2 = -1;
  *a3 = -1;
  *a4 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (void **)SecuritySet);
  if ( Instance >= 0 )
  {
    v9 = 0;
    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 43) + 120LL))(
                 *((_QWORD *)this + 43),
                 &v15);
    if ( Instance >= 0 )
    {
      do
      {
        if ( v9 >= v15 )
          break;
        Instance = GetRealItemFromResFolder(
                     *((struct IResultsFolderEx **)this + 43),
                     (CManageLibraryLocationBase *)((char *)this + 24),
                     v9,
                     &v14,
                     (const struct _GUID *)ppv,
                     &v13);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)SecuritySet + 40LL))(
                       *(_QWORD *)SecuritySet,
                       v13);
          if ( (v14 & 1) != 0 )
            *a2 = v9;
          if ( (v14 & 2) != 0 )
            *a3 = v9;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        ++v9;
      }
      while ( Instance >= 0 );
      if ( Instance >= 0 )
        Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItemArray **))SecuritySet)(
                     *(_QWORD *)SecuritySet,
                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     a4);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
