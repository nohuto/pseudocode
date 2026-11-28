/*
 * XREFs of SHGetAssocKeys @ 0x1800D2260
 * Callers:
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x180013DB0 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     SHGetAssocKeysForIDList @ 0x180178828 (SHGetAssocKeysForIDList.c)
 * Callees:
 *     AssocKeyFromElement @ 0x1800D215C (AssocKeyFromElement.c)
 *     ?Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ @ 0x1800D2960 (-Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ.c)
 *     ?GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D29F0 (-GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?MoveNext@CAssocListBaseEnum@CAssocListBase@@UEAAJXZ @ 0x1800D2A20 (-MoveNext@CAssocListBaseEnum@CAssocListBase@@UEAAJXZ.c)
 *     ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x1800D5700 (-EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z.c)
 *     ?GetList@CAssocArray@@UEAAJPEAPEAUIAssociationList@@@Z @ 0x180156230 (-GetList@CAssocArray@@UEAAJPEAPEAUIAssociationList@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

DWORD __stdcall SHGetAssocKeys(IQueryAssociations *pqa, HKEY *rgKeys, DWORD cKeys)
{
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(CAssocArray *__hidden, struct IAssociationList **); // rax
  int List; // eax
  __int64 (__fastcall *v8)(CAssocListBase *__hidden, struct IEnumerateAssociationElements **); // rax
  int v9; // eax
  __int64 (*v10)(void); // rax
  int v11; // eax
  __int64 (__fastcall *v12)(CAssocListBase::CAssocListBaseEnum *__hidden, const struct _GUID *, void **); // rax
  int Current; // eax
  __int64 v14; // rdx
  void (*v15)(void); // rax
  CAssocListBase::CAssocListBaseEnum *v17; // [rsp+20h] [rbp-30h] BYREF
  void *v18; // [rsp+28h] [rbp-28h] BYREF
  struct IAssociationList *v19; // [rsp+30h] [rbp-20h] BYREF
  CAssocArray *v20; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( ((__int64 (__fastcall *)(IQueryAssociations *, GUID *, CAssocArray **))pqa->lpVtbl->Init)(
         pqa,
         &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
         &v20) >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(CAssocArray *__hidden, struct IAssociationList **))(*(_QWORD *)v20 + 32LL);
    if ( v6 == CAssocArray::GetList )
      List = CAssocArray::GetList(v20, &v19);
    else
      List = v6(v20, &v19);
    if ( List >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(CAssocListBase *__hidden, struct IEnumerateAssociationElements **))(*(_QWORD *)v19 + 24LL);
      if ( v8 == CAssocListBase::EnumerateElements )
        v9 = CAssocListBase::EnumerateElements(v19, &v17);
      else
        v9 = v8(v19, &v17);
      if ( v9 >= 0 )
      {
        if ( cKeys )
        {
          do
          {
            v10 = *(__int64 (**)(void))(*(_QWORD *)v17 + 24LL);
            if ( (char *)v10 == (char *)CAssocListBase::CAssocListBaseEnum::MoveNext )
              v11 = CAssocListBase::CAssocListBaseEnum::MoveNext(v17);
            else
              v11 = v10();
            if ( v11 )
              break;
            v12 = *(__int64 (__fastcall **)(CAssocListBase::CAssocListBaseEnum *__hidden, const struct _GUID *, void **))(*(_QWORD *)v17 + 32LL);
            if ( v12 == CAssocListBase::CAssocListBaseEnum::GetCurrent )
              Current = CAssocListBase::CAssocListBaseEnum::GetCurrent(
                          v17,
                          &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                          &v18);
            else
              Current = v12(v17, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v18);
            if ( Current >= 0 )
            {
              if ( (int)AssocKeyFromElement(
                          (__int64 (__fastcall ***)(_QWORD, GUID *, CAssocElement **))v18,
                          v14,
                          (__int64)&rgKeys[v5]) >= 0 )
                v5 = (unsigned int)(v5 + 1);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
            }
          }
          while ( (unsigned int)v5 < cKeys );
        }
        v15 = *(void (**)(void))(*(_QWORD *)v17 + 16LL);
        if ( (char *)v15 == (char *)CAssocListBase::CAssocListBaseEnum::Release )
          CAssocListBase::CAssocListBaseEnum::Release(v17);
        else
          v15();
      }
      (*(void (__fastcall **)(struct IAssociationList *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    (*(void (__fastcall **)(CAssocArray *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return v5;
}
