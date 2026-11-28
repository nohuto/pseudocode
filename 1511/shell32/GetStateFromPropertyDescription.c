/*
 * XREFs of GetStateFromPropertyDescription @ 0x1804FBA78
 * Callers:
 *     GetStateFromPropertyDescriptionList @ 0x1804FBB04 (GetStateFromPropertyDescriptionList.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetStateFromPropertyDescription(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  int v5; // ecx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 96LL))(a1, a2);
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 72LL))(a1, &v6);
  v5 = 0;
  if ( (int)result >= 0 )
  {
    if ( (v6 & 0x40) != 0 )
    {
      v5 = 16;
    }
    else if ( (v6 & 0x80u) == 0 )
    {
      v5 = (v6 & 0x100) != 0 ? 128 : 256;
    }
    *a2 |= v5;
  }
  return result;
}
