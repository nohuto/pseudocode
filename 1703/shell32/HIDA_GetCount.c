/*
 * XREFs of HIDA_GetCount @ 0x1804733B0
 * Callers:
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1802FA298 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x1803F4A14 (-_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDA_GetCount(HGLOBAL hMem)
{
  unsigned int v2; // ebx
  unsigned int *v3; // rax

  v2 = 0;
  v3 = (unsigned int *)GlobalLock(hMem);
  if ( v3 )
  {
    v2 = *v3;
    GlobalUnlock(hMem);
  }
  return v2;
}
