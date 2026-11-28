/*
 * XREFs of ?Next@CAccessible@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x1804A1F10
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x1804A228C (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CAccessible::Next(CAccessible *this, unsigned int a2, struct tagVARIANT *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  unsigned int v5; // ebx
  int v10; // r8d

  v4 = 0;
  v5 = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      v10 = *((_DWORD *)this + 28);
      *((_DWORD *)this + 28) = v10 + 1;
      if ( (int)CAccessible::_GetVariantFromChildIndex((CAccessible *)((char *)this - 8), 0LL, v10, a3) < 0 )
        break;
      ++a3;
      if ( ++v5 >= a2 )
        goto LABEL_6;
    }
    v4 = 1;
  }
LABEL_6:
  if ( a4 )
    *a4 = v5;
  return v4;
}
