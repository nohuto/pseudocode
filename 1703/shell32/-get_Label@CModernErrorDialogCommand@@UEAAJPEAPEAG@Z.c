/*
 * XREFs of ?get_Label@CModernErrorDialogCommand@@UEAAJPEAPEAG@Z @ 0x18022A350
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015260 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E81DC (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

__int64 __fastcall CModernErrorDialogCommand::get_Label(CModernErrorDialogCommand *this, unsigned __int16 **a2)
{
  unsigned int v2; // ebx
  HMODULE v4; // rax
  unsigned __int16 v5; // r8
  unsigned int v6; // ebx
  void *v8; // [rsp+20h] [rbp-18h]
  HMODULE hLibModule; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 6);
  hLibModule = 0LL;
  v4 = Shell32Instance::get((Shell32Instance *)&hLibModule);
  v6 = TResourceStringAllocCopyEx<unsigned short *>(
         v4,
         v2,
         v5,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
         v8,
         (char *)a2);
  if ( hLibModule )
    FreeLibrary(hLibModule);
  return v6;
}
