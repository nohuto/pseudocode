/*
 * XREFs of LfsCurrentAvailSpace @ 0x1C00FBC0C
 * Callers:
 *     LfsQueryLogFileInformation @ 0x1C00FACE0 (LfsQueryLogFileInformation.c)
 *     LfsFindFirstIo @ 0x1C00FAFAC (LfsFindFirstIo.c)
 *     LfsQueryLogFileUsage @ 0x1C00FBB10 (LfsQueryLogFileUsage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsCurrentAvailSpace(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  _QWORD *v3; // r9
  __int64 result; // rax
  int v6; // r8d
  int v7; // r8d
  __int64 v8; // rcx
  _QWORD *v9; // r9

  *a3 = 0;
  v3 = (_QWORD *)(a1 + 144);
  *a2 = *(_QWORD *)(a1 + 400);
  if ( (_QWORD *)*v3 == v3 )
  {
    result = *(unsigned int *)(a1 + 428);
    if ( (result & 0x10) == 0 )
      return result;
    v6 = *(_DWORD *)(a1 + 72);
  }
  else
  {
    v9 = (_QWORD *)*v3;
    result = *((unsigned int *)v9 + 21);
    if ( (result & 0xC) == 0 )
      return result;
    v6 = *((_DWORD *)v9 + 10);
  }
  v7 = *(_DWORD *)(a1 + 44) & v6;
  if ( v7 )
  {
    v8 = (unsigned int)(*(_DWORD *)(a1 + 40) - v7);
    *a3 = v8;
    *a2 += v8;
  }
  return result;
}
