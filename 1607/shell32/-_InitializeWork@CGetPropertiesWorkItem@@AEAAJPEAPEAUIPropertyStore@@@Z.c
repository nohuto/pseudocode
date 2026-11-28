/*
 * XREFs of ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18011C180
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18011C400 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800415F8 (-CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::_InitializeWork(CGetPropertiesWorkItem *this, struct IPropertyStore **a2)
{
  CMarshaledInterface *v3; // rcx
  HRESULT StatusBarPropertyStore; // ebx
  const ITEMIDLIST *v6; // rcx
  struct IShellItemArray *v7; // r9
  unsigned int v8; // r8d
  struct IShellItemArray *v9; // rdx
  struct IShellItem2 *v10; // rcx
  unsigned int v12; // [rsp+20h] [rbp-40h]
  const struct _GUID *v13; // [rsp+30h] [rbp-30h]
  struct IShellItemArray *v14; // [rsp+40h] [rbp-20h] BYREF
  struct IShellItemArray *v15; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  v3 = (CGetPropertiesWorkItem *)((char *)this + 80);
  *a2 = 0LL;
  v15 = 0LL;
  StatusBarPropertyStore = 0;
  if ( !*(_QWORD *)v3 )
  {
    v14 = 0LL;
LABEL_5:
    if ( *((_QWORD *)this + 12) )
    {
      v14 = 0LL;
      StatusBarPropertyStore = CMarshaledInterface::_Unmarshal(
                                 (CGetPropertiesWorkItem *)((char *)this + 96),
                                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                 (void **)&v14,
                                 1);
    }
    if ( StatusBarPropertyStore >= 0 )
    {
      StatusBarPropertyStore = PSCreateMemoryPropertyStore(
                                 &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                                 (void **)this + 17);
      if ( StatusBarPropertyStore >= 0 )
      {
        v6 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
        ppv = 0LL;
        StatusBarPropertyStore = SHCreateItemFromIDList(v6, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
        if ( StatusBarPropertyStore >= 0 )
        {
          CoTaskMemFree(*((LPVOID *)this + 9));
          v7 = v14;
          v8 = *((_DWORD *)this + 22);
          v9 = v15;
          v10 = (struct IShellItem2 *)ppv;
          v12 = *((_DWORD *)this + 26);
          *((_QWORD *)this + 9) = 0LL;
          StatusBarPropertyStore = CreateStatusBarPropertyStore(
                                     v10,
                                     v9,
                                     v8,
                                     v7,
                                     v12,
                                     (const struct _tagpropertykey *)((char *)this + 108),
                                     v13,
                                     (void **)a2);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
      }
    }
    goto LABEL_12;
  }
  StatusBarPropertyStore = -2147467259;
  v15 = 0LL;
  if ( *(_QWORD *)v3 )
    StatusBarPropertyStore = CMarshaledInterface::_Unmarshal(
                               v3,
                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                               (void **)&v15,
                               1);
  v14 = 0LL;
  if ( StatusBarPropertyStore >= 0 )
    goto LABEL_5;
LABEL_12:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
  return (unsigned int)StatusBarPropertyStore;
}
