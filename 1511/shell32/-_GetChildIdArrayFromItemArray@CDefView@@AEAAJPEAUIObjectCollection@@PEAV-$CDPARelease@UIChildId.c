/*
 * XREFs of ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z @ 0x1802B6090
 * Callers:
 *     ?GetSelectedObjects@CDefView@@UEAAJPEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x1802AB5A0 (-GetSelectedObjects@CDefView@@UEAAJPEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802B766C (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x180519D18 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDefView::_GetChildIdArrayFromItemArray(
        __int64 a1,
        __int64 a2,
        HDPA *a3,
        unsigned int *a4,
        _QWORD *a5)
{
  unsigned int *v5; // rdi
  int v8; // esi
  HDPA v9; // rax
  void *v10; // rcx
  unsigned int v11; // r8d
  _QWORD *v12; // r15
  int v13; // eax
  __int64 v14; // r14
  int v15; // eax
  void *p; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  int cItemGrow; // [rsp+40h] [rbp-10h] BYREF

  v5 = a4;
  *a5 = 0LL;
  *a4 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &cItemGrow);
  if ( v8 >= 0 && cItemGrow )
  {
    v9 = g_pfn_DPA_Create(cItemGrow);
    *a3 = v9;
    if ( !v9 )
      return (unsigned int)-2147024882;
    v11 = cItemGrow;
    v12 = 0LL;
    p = 0LL;
    if ( is_mul_ok((unsigned int)cItemGrow, 8uLL) )
    {
      v13 = CTCoAllocPolicy::Alloc(v10, 1, 8LL * (unsigned int)cItemGrow, &p);
      v11 = cItemGrow;
      v8 = v13;
      v12 = p;
    }
    else
    {
      v8 = -2147024362;
    }
    v14 = 0LL;
    if ( v11 )
    {
      while ( 1 )
      {
        if ( v8 < 0 )
          goto LABEL_25;
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
                a2,
                (unsigned int)v14,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                &v19);
        v8 = v15;
        if ( v15 < 0 )
        {
          if ( v15 == -2147024809 )
          {
            v11 = v14;
            cItemGrow = v14;
            v8 = 0;
            goto LABEL_18;
          }
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, void **))(*(_QWORD *)v19 + 72LL))(
                 v19,
                 &IHID_RealizeAndGetChildID,
                 &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                 &p);
          if ( v8 >= 0 )
          {
            if ( DPA_InsertPtr(*a3, 0x7FFFFFFF, p) == -1 )
            {
              v8 = -2147024882;
            }
            else
            {
              v8 = 0;
              (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
              v12[v14] = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)p + 24LL))(p);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v11 = cItemGrow;
LABEL_18:
        v14 = (unsigned int)(v14 + 1);
        if ( (unsigned int)v14 >= v11 )
        {
          v5 = a4;
          break;
        }
      }
    }
    if ( v8 >= 0 && v11 )
    {
      *a5 = v12;
      *v5 = v11;
    }
    else
    {
LABEL_25:
      CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(a3);
      CoTaskMemFree(v12);
    }
  }
  return (unsigned int)v8;
}
