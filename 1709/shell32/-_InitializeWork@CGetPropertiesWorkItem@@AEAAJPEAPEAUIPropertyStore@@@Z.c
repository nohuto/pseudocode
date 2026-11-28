/*
 * XREFs of ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1800062A0
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180006800 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800189DC (-CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180090668 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::_InitializeWork(CGetPropertiesWorkItem *this, struct IPropertyStore **a2)
{
  HRESULT StatusBarPropertyStore; // ebx
  CMarshaledInterface *v4; // rcx
  CMarshaledInterface *v6; // rcx
  const ITEMIDLIST *v7; // rcx
  const struct _GUID *v9; // [rsp+30h] [rbp-30h]
  struct IShellItemArray *v10; // [rsp+40h] [rbp-20h] BYREF
  struct IShellItemArray *v11; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  StatusBarPropertyStore = 0;
  v11 = 0LL;
  v4 = (CGetPropertiesWorkItem *)((char *)this + 80);
  if ( *(_QWORD *)v4 )
  {
    v11 = 0LL;
    StatusBarPropertyStore = -2147467259;
    if ( *(_QWORD *)v4 )
      StatusBarPropertyStore = CMarshaledInterface::_Unmarshal(
                                 v4,
                                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                 (void **)&v11,
                                 1);
  }
  v10 = 0LL;
  if ( StatusBarPropertyStore >= 0 )
  {
    v6 = (CGetPropertiesWorkItem *)((char *)this + 96);
    if ( *((_QWORD *)this + 12) )
    {
      v10 = 0LL;
      StatusBarPropertyStore = -2147467259;
      if ( *(_QWORD *)v6 )
        StatusBarPropertyStore = CMarshaledInterface::_Unmarshal(
                                   v6,
                                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                   (void **)&v10,
                                   1);
    }
    if ( StatusBarPropertyStore >= 0 )
    {
      StatusBarPropertyStore = PSCreateMemoryPropertyStore(
                                 &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                                 (void **)this + 17);
      if ( StatusBarPropertyStore >= 0 )
      {
        v7 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
        ppv = 0LL;
        StatusBarPropertyStore = SHCreateItemFromIDList(v7, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
        if ( StatusBarPropertyStore >= 0 )
        {
          CoTaskMemFree(*((LPVOID *)this + 9));
          *((_QWORD *)this + 9) = 0LL;
          StatusBarPropertyStore = CreateStatusBarPropertyStore(
                                     (struct IShellItem2 *)ppv,
                                     v11,
                                     *((_DWORD *)this + 22),
                                     v10,
                                     *((_DWORD *)this + 26),
                                     (const struct _tagpropertykey *)((char *)this + 108),
                                     v9,
                                     (void **)a2);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  return (unsigned int)StatusBarPropertyStore;
}
