/*
 * XREFs of ?_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ @ 0x1802E9030
 * Callers:
 *     ?Next@CBitBucketEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1802E86E0 (-Next@CBitBucketEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DPA_CreateEx @ 0x1800D58F0 (DPA_CreateEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x180242B60 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1802E74A4 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 */

__int64 __fastcall CBitBucketEnum::_BuildEnumDPA(CBitBucketEnum *this)
{
  unsigned int v1; // ebp
  HDPA *v2; // r15
  HDPA v4; // rax
  unsigned int v5; // esi
  __int64 v6; // rdi
  void *v7; // rcx
  int v8; // eax
  LPCWSTR *v9; // rbx
  struct _ITEMID_CHILD *v10; // rax
  struct _ITEMID_CHILD *v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  v2 = (HDPA *)((char *)this + 24);
  if ( !*((_QWORD *)this + 3) )
  {
    v4 = DPA_CreateEx(0, 0LL);
    *v2 = v4;
    if ( v4 )
    {
      v5 = *((_DWORD *)this + 9);
      if ( (v5 & 0x40) != 0 )
      {
        v6 = *((_QWORD *)this + 5);
        v13 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 120LL))(v6, v5, &v13) >= 0 )
        {
          pv = 0LL;
          v8 = CTCoAllocPolicy::Alloc(v7, 1, 0x20uLL, &pv);
          v9 = (LPCWSTR *)pv;
          v1 = v8;
          if ( v8 >= 0 )
          {
            LODWORD(pv) = 0;
            while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCWSTR *, LPVOID *))(*(_QWORD *)v13 + 24LL))(
                       v13,
                       1LL,
                       v9,
                       &pv)
                 && (_DWORD)pv == 1 )
            {
              v10 = CBitBucket::DataEntryToIDList(*((CBitBucket **)this + 2), v9);
              v11 = v10;
              if ( v10 )
              {
                if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                            v2,
                            v10) < 0 )
                  CoTaskMemFree(v11);
              }
              UnInitDeletedItem((LPVOID *)v9);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          CoTaskMemFree(v9);
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v1;
}
