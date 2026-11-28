/*
 * XREFs of ?GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z @ 0x18029AF10
 * Callers:
 *     <none>
 * Callees:
 *     INamedPropertyStore_GetString @ 0x1800C1058 (INamedPropertyStore_GetString.c)
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ @ 0x18029CBFC (-_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CLayoutFolder::GetParamValue(CLayoutFolder *this, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  __int64 result; // rax

  result = CLayoutFolder::_GetNamedPropertyStore((CLayoutFolder *)((char *)this - 80));
  if ( (int)result >= 0 )
    return INamedPropertyStore_GetString(*((_QWORD *)this + 348), (__int64)a2, a3);
  return result;
}
