/*
 * XREFs of ?GetDescription@CConflictInterrupt@@UEAAJPEAPEAG@Z @ 0x1803D9D00
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z @ 0x1803D96E0 (-GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z.c)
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
             (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800CB820,
             v5,
             a2);
  return result;
}
