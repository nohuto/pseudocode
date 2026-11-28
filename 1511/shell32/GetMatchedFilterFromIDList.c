/*
 * XREFs of GetMatchedFilterFromIDList @ 0x180501D58
 * Callers:
 *     FindIDListbyFilterFlags @ 0x1801132E0 (FindIDListbyFilterFlags.c)
 *     HasWordWheel @ 0x18050206C (HasWordWheel.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetMatchedFilterFromIDList(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  unsigned int v7; // esi
  char v9; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = a3;
  *a4 = 0LL;
  v7 = -2147467259;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 168LL))(a1, a2, &v10) >= 0
    && v10 == 2
    && (*(int (__fastcall **)(__int64, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
         a1,
         a2,
         0LL,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v11) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 72LL))(v11, &v9) >= 0 && (v9 & 1) != 0 )
    {
      v7 = 0;
      *a4 = v11;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return v7;
}
