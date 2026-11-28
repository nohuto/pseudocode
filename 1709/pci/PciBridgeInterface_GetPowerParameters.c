/*
 * XREFs of PciBridgeInterface_GetPowerParameters @ 0x1C0032660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciBridgeInterface_GetPowerParameters(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // r10
  int v4; // eax
  unsigned __int64 result; // rax

  v3 = *(_DWORD **)(a1 + 136);
  if ( *v3 != 4 )
  {
    if ( *v3 == 5 )
    {
      v4 = v3[391];
      goto LABEL_3;
    }
    if ( *v3 != 6 )
    {
      *a2 = 0;
      goto LABEL_4;
    }
  }
  v4 = v3[389];
LABEL_3:
  *a2 = v4;
LABEL_4:
  result = *(_QWORD *)(a1 + 136);
  if ( *(_DWORD *)result == 4 || *(_DWORD *)result == 6 )
  {
    result = *(unsigned int *)(result + 1552);
    *a3 = result;
  }
  else
  {
    *a3 = 0;
  }
  return result;
}
