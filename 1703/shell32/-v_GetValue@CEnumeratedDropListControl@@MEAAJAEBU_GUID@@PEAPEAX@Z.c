/*
 * XREFs of ?v_GetValue@CEnumeratedDropListControl@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180188E60
 * Callers:
 *     <none>
 * Callees:
 *     ?v_GetValue@CDropListControlBase@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180194ED0 (-v_GetValue@CDropListControlBase@@MEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1802949AC (-_GetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 */

int __fastcall CEnumeratedDropListControl::v_GetValue(
        CEnumeratedDropListControl *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v4; // rax
  int result; // eax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilterCondition.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilterCondition.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilterCondition.Data4;
  if ( v4 )
    return CDropListControlBase::v_GetValue(this, a2, a3);
  if ( !*((_QWORD *)this + 11) )
    return CDropListControlBase::v_GetValue(this, a2, a3);
  result = CEnumeratedDropListControl::_GetFilterCondition(this, (struct IFilterCondition **)a3);
  if ( result < 0 )
    return CDropListControlBase::v_GetValue(this, a2, a3);
  return result;
}
