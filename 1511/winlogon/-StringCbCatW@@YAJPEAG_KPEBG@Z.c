/*
 * XREFs of ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x14003CB18
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001270 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     sub_14003CBE8 @ 0x14003CBE8 (sub_14003CBE8.c)
 */

__int64 __fastcall StringCbCatW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3)
{
  unsigned __int64 v3; // rdx
  int v4; // r9d
  unsigned __int64 v6; // rcx
  unsigned __int16 *v7; // rax
  unsigned __int64 v8; // rax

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
    return (unsigned int)sub_14003CBE8(&a1[v8], v3 - v8, a3, a3);
  return (unsigned int)v4;
}
