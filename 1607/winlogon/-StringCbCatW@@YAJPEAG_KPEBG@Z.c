/*
 * XREFs of ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x1400405B8
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001DB0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1400649D8 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCbCatW(unsigned __int16 *a1, unsigned __int64 a2, size_t *a3)
{
  unsigned __int64 v3; // rdx
  int v4; // r9d
  unsigned __int64 v6; // rcx
  unsigned __int16 *v7; // rax
  unsigned __int64 v8; // rax
  size_t v10; // [rsp+20h] [rbp-18h]

  v3 = a2 >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 >= 0 )
  {
    v6 = v3;
    v7 = a1;
    v4 = 0;
    if ( v3 )
    {
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v6;
      }
      while ( v6 );
      if ( v6 )
      {
        v8 = v3 - v6;
        goto LABEL_11;
      }
    }
    v4 = -2147024809;
  }
  v8 = 0LL;
LABEL_11:
  if ( v4 >= 0 )
    return (unsigned int)StringCopyWorkerW_0(&a1[v8], v3 - v8, a3, (STRSAFE_PCNZWCH)a3, v10);
  return (unsigned int)v4;
}
