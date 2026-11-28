/*
 * XREFs of Compute_HS_Overheads @ 0x1C0032898
 * Callers:
 *     Allocate_HS @ 0x1C0032408 (Allocate_HS.c)
 *     Deallocate_HS @ 0x1C0032940 (Deallocate_HS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Compute_HS_Overheads(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v3; // r9
  int v4; // eax
  __int64 result; // rax
  int v6; // ecx
  int v7; // ecx

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  v4 = *(_DWORD *)(a1 + 8);
  if ( (v4 & 0x10) != 0 )
  {
    if ( (v4 & 0xF) == 3 )
    {
      result = (unsigned int)*(unsigned __int16 *)(v3 + 1032) + 58;
      *a3 = 0;
      *a2 = result;
      return result;
    }
    v6 = *(unsigned __int16 *)(v3 + 1032);
    *a2 = v6 + 58;
    result = (unsigned int)(v6 + 36);
  }
  else
  {
    v7 = *(unsigned __int16 *)(v3 + 1032);
    *a2 = v7 + 39;
    result = (unsigned int)(v7 + 38);
  }
  *a3 = result;
  return result;
}
