/*
 * XREFs of ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1802DDABC
 * Callers:
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x1802DE204 (-_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHSysAllocString(OLECHAR *psz, unsigned __int16 **a2)
{
  const OLECHAR *v2; // rax
  unsigned __int16 *v4; // rax

  v2 = &pszDefault;
  if ( psz )
    v2 = psz;
  v4 = (unsigned __int16 *)SysAllocString(v2);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
