/*
 * XREFs of ?GetDescription@CConflictInterrupt@@UEAAJPEAPEAG@Z @ 0x1803FED80
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z @ 0x1803FE4C0 (-GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z.c)
 */

__int64 __fastcall CConflictInterrupt::GetDescription(CConflictInterrupt *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  unsigned __int16 v4; // r8
  void *v5; // [rsp+20h] [rbp-18h]
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  result = CConflictInterrupt::GetConflictCount(this, &v6);
  if ( (int)result >= 0 )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             33234 - (unsigned int)(v6 != 1),
             v4,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v5,
             (char *)a2);
  return result;
}
