/*
 * XREFs of ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177110
 * Callers:
 *     ?HasVisibleContent@CPropertyControlBase@@UEAAJXZ @ 0x180176FF0 (-HasVisibleContent@CPropertyControlBase@@UEAAJXZ.c)
 * Callees:
 *     ?v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177290 (-v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CPinPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177930 (-v_GetValue@CPinPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     CreateSimplePropertyChangeFromUnknown @ 0x1802EEAC4 (CreateSimplePropertyChangeFromUnknown.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180501AC4 (CreateFilterConditionFromPropertyValue.c)
 */

__int64 __fastcall CPropertyControlBase::GetValue(CPropertyControlBase *this, const struct _GUID *a2, void **a3)
{
  CPathPropertyControl *v3; // r14
  int (*v7)(CPathPropertyControl *__hidden, const struct _GUID *, void **); // rax
  int Value; // eax
  int v9; // edi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // r8d
  int FilterConditionFromPropertyValue; // eax
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF

  v3 = (CPropertyControlBase *)((char *)this - 64);
  v7 = *(int (**)(CPathPropertyControl *__hidden, const struct _GUID *, void **))(*((_QWORD *)this - 8) + 128LL);
  if ( v7 == CPathPropertyControl::v_GetValue )
  {
    Value = CPathPropertyControl::v_GetValue(v3, a2, a3);
  }
  else if ( v7 == CPinPropertyControl::v_GetValue )
  {
    Value = CPinPropertyControl::v_GetValue(v3, a2, a3);
  }
  else
  {
    Value = ((__int64 (__fastcall *)(CPathPropertyControl *))v7)(v3);
  }
  v9 = Value;
  if ( Value < 0 )
  {
    v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1 )
      v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data4;
    if ( !v11 )
      goto LABEL_29;
    v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilterCondition.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilterCondition.Data1 )
      v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilterCondition.Data4;
    if ( !v12 )
    {
LABEL_29:
      v9 = (*(__int64 (__fastcall **)(CPathPropertyControl *, GUID *, __int64 *))(*(_QWORD *)v3 + 128LL))(
             v3,
             &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
             &v18);
      if ( v9 >= 0 )
      {
        v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1 )
          v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data4;
        if ( v13 )
        {
          v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilterCondition.Data1;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilterCondition.Data1 )
            v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilterCondition.Data4;
          if ( v14 )
          {
            v9 = -2147418113;
            goto LABEL_26;
          }
          FilterConditionFromPropertyValue = CreateFilterConditionFromPropertyValue(
                                               *((_QWORD *)this + 3),
                                               v18,
                                               v16,
                                               (_DWORD)a2,
                                               (__int64)a3);
        }
        else
        {
          FilterConditionFromPropertyValue = CreateSimplePropertyChangeFromUnknown(v15, v18, a2, a3);
        }
        v9 = FilterConditionFromPropertyValue;
LABEL_26:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
  }
  return (unsigned int)v9;
}
