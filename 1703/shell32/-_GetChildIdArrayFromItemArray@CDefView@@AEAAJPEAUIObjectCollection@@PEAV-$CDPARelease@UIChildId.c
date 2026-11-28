/*
 * XREFs of ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z @ 0x1801CE870
 * Callers:
 *     ?GetSelectedObjects@CDefView@@UEAAJPEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x1801C24A0 (-GetSelectedObjects@CDefView@@UEAAJPEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x1801D00D4 (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800940BC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x1803B9948 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDefView::_GetChildIdArrayFromItemArray(
        __int64 a1,
        __int64 a2,
        HDPA *a3,
        unsigned int *a4,
        _QWORD *a5)
{
  signed int v8; // ebx
  HDPA v9; // rax
  unsigned int v10; // r8d
  _QWORD *v11; // rsi
  signed int v12; // eax
  __int64 i; // rdi
  int v14; // eax
  void *p; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  int cItemGrow; // [rsp+40h] [rbp-10h] BYREF

  *a5 = 0LL;
  *a4 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &cItemGrow);
  if ( v8 >= 0 )
  {
    if ( cItemGrow )
    {
      v9 = g_pfn_DPA_Create(cItemGrow);
      *a3 = v9;
      v8 = v9 == 0LL ? 0x8007000E : 0;
      if ( v9 )
      {
        v10 = cItemGrow;
        v11 = 0LL;
        p = 0LL;
        if ( is_mul_ok((unsigned int)cItemGrow, 8uLL) )
        {
          v12 = CTCoAllocPolicy::Alloc((void *)(v9 != 0LL), 1, 8LL * (unsigned int)cItemGrow, &p);
          v10 = cItemGrow;
          v8 = v12;
          v11 = p;
        }
        else
        {
          v8 = -2147024362;
        }
        for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
        {
          if ( v8 < 0 )
            goto LABEL_23;
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
                  a2,
                  (unsigned int)i,
                  &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                  &v17);
          v8 = v14;
          if ( v14 < 0 )
          {
            if ( v14 == -2147024809 )
            {
              v10 = i;
              cItemGrow = i;
              v8 = 0;
              continue;
            }
          }
          else
          {
            v8 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, void **))(*(_QWORD *)v17 + 72LL))(
                   v17,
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
                v11[i] = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)p + 24LL))(p);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          v10 = cItemGrow;
        }
        if ( v8 >= 0 && v10 )
        {
          *a5 = v11;
          *a4 = v10;
        }
        else
        {
LABEL_23:
          CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(a3);
          CoTaskMemFree(v11);
        }
      }
    }
  }
  return (unsigned int)v8;
}
