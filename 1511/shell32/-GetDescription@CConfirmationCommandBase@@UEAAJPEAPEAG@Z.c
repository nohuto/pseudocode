/*
 * XREFs of ?GetDescription@CConfirmationCommandBase@@UEAAJPEAPEAG@Z @ 0x1803D9CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CConfirmationCommandBase::GetDescription(
        CConfirmationCommandBase *this,
        unsigned __int16 **a2,
        unsigned __int16 a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           *((unsigned int *)this + 4),
           a3,
           (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800CB820,
           v4,
           a2);
}
