/*
 * XREFs of ?Navigate@CoverWindowAcc@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x180472CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CoverWindowAcc::Navigate(
        CoverWindowAcc *this,
        NavigateDirection direction,
        IRawElementProviderFragment **retVal)
{
  HRESULT v6; // ebx
  unsigned int v7; // edx
  HRESULT v9; // eax
  unsigned int v10; // esi
  HRESULT v11; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ICoverWindowAcc> coverWindowAcc; // [rsp+50h] [rbp+18h] BYREF

  *retVal = 0LL;
  if ( direction == NavigateDirection_Parent )
  {
    if ( *(_QWORD *)&this->gap20 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->gap20);
      *retVal = *(IRawElementProviderFragment **)&this->gap20;
    }
    return 0LL;
  }
  if ( direction <= NavigateDirection_Parent )
    return 0LL;
  if ( direction > NavigateDirection_PreviousSibling )
  {
    if ( direction == NavigateDirection_FirstChild )
    {
      if ( !*(_QWORD *)&this->gap20 )
      {
        v6 = ((__int64 (__fastcall *)(IRawElementProviderFragment *, GUID *))this->m_parent.ptr_->QueryInterface)(
               this->m_parent.ptr_,
               &GUID_f7063da8_8359_439c_9297_bbc5299a7d87);
        if ( v6 < 0 )
        {
          v7 = 231;
          goto LABEL_12;
        }
        return (unsigned int)v6;
      }
    }
    else if ( direction == NavigateDirection_LastChild && !*(_QWORD *)&this->gap20 )
    {
      v6 = ((__int64 (__fastcall *)(ICoverWindowAcc *, GUID *))this->m_top.ptr_->QueryInterface)(
             this->m_top.ptr_,
             &GUID_f7063da8_8359_439c_9297_bbc5299a7d87);
      if ( v6 < 0 )
      {
        v7 = 238;
LABEL_12:
        wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v6);
        return (unsigned int)v6;
      }
      return (unsigned int)v6;
    }
    return 0LL;
  }
  if ( !*(_QWORD *)&this->gap20 )
    return 0LL;
  coverWindowAcc.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&coverWindowAcc);
  v9 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<ICoverWindowAcc> *))&this->gap20)(
         *(_QWORD *)&this->gap20,
         &GUID_231595a6_2227_4cb4_910c_0b70e7e3a76c,
         &coverWindowAcc);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = coverWindowAcc.ptr_->GetSibling(
            coverWindowAcc.ptr_,
            (IRawElementProviderSimple *)&this[-1].m_boundingRect.right,
            direction,
            retVal);
    v10 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0xF8u, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xF7u,
      "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&coverWindowAcc);
  return v10;
}
