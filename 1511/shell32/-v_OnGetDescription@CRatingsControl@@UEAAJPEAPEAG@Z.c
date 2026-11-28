/*
 * XREFs of ?v_OnGetDescription@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180394B60
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CRatingsControl::v_OnGetDescription(
        CRatingsControl *this,
        unsigned __int16 **a2,
        unsigned __int16 a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           17290LL,
           a3,
           (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1805627B0,
           v4,
           a2);
}
