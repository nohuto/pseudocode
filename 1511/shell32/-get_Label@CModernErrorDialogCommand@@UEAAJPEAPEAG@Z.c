/*
 * XREFs of ?get_Label@CModernErrorDialogCommand@@UEAAJPEAPEAG@Z @ 0x18027AB40
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802409A8 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180243A08 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

__int64 __fastcall CModernErrorDialogCommand::get_Label(CModernErrorDialogCommand *this, unsigned __int16 **a2)
{
  unsigned int v2; // ebx
  HMODULE v4; // rax
  unsigned __int16 v5; // r8
  unsigned int v6; // ebx
  void *v8; // [rsp+20h] [rbp-18h]
  HMODULE v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 6);
  v9 = 0LL;
  v4 = Shell32Instance::get((Shell32Instance *)&v9);
  v6 = TResourceStringAllocCopyEx<unsigned short *>(
         v4,
         v2,
         v5,
         (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800CB820,
         v8,
         a2);
  Shell32Instance::~Shell32Instance(&v9);
  return v6;
}
