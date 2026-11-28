/*
 * XREFs of ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1803A2C14
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1803A033C (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1803A2274 (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x1803A337C (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A3440 (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CViewFilterFactory::_AddLinkSystemHiddenCondition(
        CViewFilterFactory *this,
        FILTER_CONDITION_FLAGS flags,
        IObjectCollection *poc)
{
  int NotCondition; // ebx
  const _GUID *v6; // r8
  const _GUID *v8; // [rsp+30h] [rbp-48h]
  Microsoft::WRL::ComPtr<ICondition> spcLink; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h]
  tagPROPVARIANT v11; // [rsp+50h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spcNotLink; // [rsp+98h] [rbp+20h] BYREF

  v10 = -2LL;
  spcLink.ptr_ = 0LL;
  v11.vt = 19;
  v11.decVal.Lo32 = (flags & 0x20 | ((flags & 8 | (4 * (flags & 0x10))) << 6)) << 7;
  NotCondition = CViewFilterFactory::_CreateLeafCondition(
                   this,
                   &PKEY_SFGAOFlags,
                   COP_APPLICATION_SPECIFIC,
                   &v11,
                   L"System.StructuredQueryType.AnyBitsSet",
                   pszStatus,
                   v8,
                   (void **)&spcLink.ptr_);
  if ( NotCondition >= 0 )
  {
    spcNotLink.ptr_ = 0LL;
    NotCondition = CViewFilterFactory::_CreateNotCondition(this, spcLink.ptr_, v6, (void **)&spcNotLink.ptr_);
    if ( NotCondition >= 0 )
      NotCondition = poc->AddObject(poc, spcNotLink.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcNotLink);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcLink);
  return (unsigned int)NotCondition;
}
