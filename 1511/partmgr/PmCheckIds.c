/*
 * XREFs of PmCheckIds @ 0x1C0014504
 * Callers:
 *     PmValidateIds @ 0x1C0014450 (PmValidateIds.c)
 * Callees:
 *     PmCheckIdsMbr @ 0x1C00147F0 (PmCheckIdsMbr.c)
 *     PmCheckIdsGpt @ 0x1C0016B8C (PmCheckIdsGpt.c)
 */

__int64 __fastcall PmCheckIds(__int64 a1, _DWORD *a2, _BYTE *a3, _DWORD *a4)
{
  PDEVICE_OBJECT v4; // rax
  unsigned int v5; // ebx
  struct _KMUTANT *v9; // r15
  unsigned int v11; // eax

  v4 = PmControlObject;
  v5 = 0;
  *a3 = 0;
  *a4 = 0;
  v9 = (struct _KMUTANT *)*((_QWORD *)v4 + 8);
  KeWaitForSingleObject(&v9[2], Executive, 0, 0, 0LL);
  if ( *a2 )
  {
    if ( *a2 != 1 )
      goto LABEL_4;
    v11 = PmCheckIdsGpt(a1, a2, a3, a4);
  }
  else
  {
    v11 = PmCheckIdsMbr(a1, a2, a3, a4);
  }
  v5 = v11;
LABEL_4:
  KeReleaseMutex(v9 + 2, 0);
  return v5;
}
