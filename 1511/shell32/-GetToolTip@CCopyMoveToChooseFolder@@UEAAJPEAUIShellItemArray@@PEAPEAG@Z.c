/*
 * XREFs of ?GetToolTip@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804B5F60
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CCopyMoveToChooseFolder::GetToolTip(
        CCopyMoveToChooseFolder *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           *((_BYTE *)this + 12) != 0 ? 30342 : 30344,
           (unsigned __int16)a3,
           (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800CB820,
           v4,
           a3);
}
