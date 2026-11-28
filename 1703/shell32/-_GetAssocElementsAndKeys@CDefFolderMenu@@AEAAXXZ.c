/*
 * XREFs of ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x18004D414
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004CD00 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?EnumerateElements@CAssocList@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x180006C00 (-EnumerateElements@CAssocList@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z.c)
 *     ?GetCurrent@CAssocListEnum@CAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800083A0 (-GetCurrent@CAssocListEnum@CAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?MoveNext@CAssocListEnum@CAssocList@@UEAAJXZ @ 0x1800083E0 (-MoveNext@CAssocListEnum@CAssocList@@UEAAJXZ.c)
 *     AssocKeyFromElement @ 0x180048420 (AssocKeyFromElement.c)
 *     ??1?$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ @ 0x1800B9400 (--1-$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIEnumerateAssociationElements@@@ATL@@QEAA@XZ @ 0x1800BC574 (--1-$CComPtr@UIEnumerateAssociationElements@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_GetAssocElementsAndKeys(CDefFolderMenu *this)
{
  __int64 (__fastcall *v2)(CAssocList *, struct IEnumerateAssociationElements **); // rax
  int v3; // eax
  __int64 (__fastcall *v4)(CAssocList::CAssocListEnum *); // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  void **v8; // r8
  __int64 (__fastcall *v9)(CAssocList::CAssocListEnum *, const struct _GUID *, void **); // rax
  int Current; // eax
  __int64 v11; // rdx
  CAssocList::CAssocListEnum *v12; // [rsp+20h] [rbp-20h] BYREF
  CAssocList *v13; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF

  v14 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 30))(
         *((_QWORD *)this + 30),
         &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
         &v14) >= 0 )
  {
    v13 = 0LL;
    if ( (*(int (__fastcall **)(__int64, CAssocList **))(*(_QWORD *)v14 + 32LL))(v14, &v13) >= 0 )
    {
      v12 = 0LL;
      v2 = *(__int64 (__fastcall **)(CAssocList *, struct IEnumerateAssociationElements **))(*(_QWORD *)v13 + 24LL);
      if ( v2 == CAssocList::EnumerateElements )
        v3 = CAssocList::EnumerateElements(v13, &v12);
      else
        v3 = v2(v13, &v12);
      if ( v3 >= 0 )
      {
        while ( *((_DWORD *)this + 64) < 0x40u )
        {
          v4 = *(__int64 (__fastcall **)(CAssocList::CAssocListEnum *))(*(_QWORD *)v12 + 24LL);
          if ( v4 == CAssocList::CAssocListEnum::MoveNext
             ? CAssocList::CAssocListEnum::MoveNext(v12)
             : ((unsigned int (*)(void))v4)() )
          {
            break;
          }
          v6 = *((unsigned int *)this + 64);
          v7 = *((_QWORD *)this + v6 + 97);
          if ( v7 )
          {
            *((_QWORD *)this + v6 + 97) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
          v8 = (void **)((char *)this + 8 * *((unsigned int *)this + 64) + 776);
          v9 = *(__int64 (__fastcall **)(CAssocList::CAssocListEnum *, const struct _GUID *, void **))(*(_QWORD *)v12 + 32LL);
          if ( v9 == CAssocList::CAssocListEnum::GetCurrent )
            Current = CAssocList::CAssocListEnum::GetCurrent(v12, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, v8);
          else
            Current = v9(v12, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, v8);
          if ( Current >= 0
            && (int)AssocKeyFromElement(
                      *((__int64 (__fastcall ****)(_QWORD, GUID *, CAssocElement **))this
                      + *((unsigned int *)this + 64)
                      + 97),
                      v11,
                      (__int64)this + 8 * *((unsigned int *)this + 64) + 264) >= 0 )
          {
            ++*((_DWORD *)this + 64);
          }
        }
      }
      ATL::CComPtr<IEnumerateAssociationElements>::~CComPtr<IEnumerateAssociationElements>(&v12);
    }
    ATL::CComPtr<IAssociationList>::~CComPtr<IAssociationList>(&v13);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
}
