/*
 * XREFs of ?GetResolutionDescription@CConflictInterrupt@@UEAAJW4RESOLUTION_TYPE@@PEAPEAG@Z @ 0x1803FF030
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z @ 0x1803FE4C0 (-GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z.c)
 */

__int64 __fastcall CConflictInterrupt::GetResolutionDescription(CConflictInterrupt *a1, int a2, char *a3)
{
  unsigned __int16 v5; // r8
  int ConflictCount; // r9d
  char v7; // si
  unsigned int *v8; // rbx
  int v9; // edi
  void *v11; // [rsp+20h] [rbp-28h]
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF

  *(_QWORD *)a3 = 0LL;
  ConflictCount = CConflictInterrupt::GetConflictCount(a1, &v12);
  if ( ConflictCount >= 0 )
  {
    v7 = 0;
    v8 = (unsigned int *)&unk_18064B074;
    v9 = 0;
    do
    {
      if ( v7 )
        break;
      if ( *(v8 - 1) == a2 && *(_BYTE *)v8 == (v12 == 1) )
      {
        v7 = 1;
        ConflictCount = TResourceStringAllocCopyEx<unsigned short *>(
                          g_hinst,
                          v8[1],
                          v5,
                          (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                          v11,
                          a3);
      }
      ++v9;
      v8 += 3;
    }
    while ( (unsigned __int64)v9 < 6 );
  }
  return (unsigned int)ConflictCount;
}
