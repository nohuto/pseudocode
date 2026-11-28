/*
 * XREFs of ?GetCount@CBandIDArray@@UEAAJPEAH@Z @ 0x1800E13A0
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800E0F30 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandIDArray::GetCount(CBandIDArray *this, int *a2)
{
  int *v2; // r8
  int v3; // eax

  v2 = (int *)*((_QWORD *)this + 2);
  v3 = 0;
  if ( v2 )
    v3 = *v2;
  *a2 = v3;
  return 0LL;
}
