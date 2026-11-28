/*
 * XREFs of ?GetDescription@CConflictInterrupt@@UEAAJPEAPEAG@Z @ 0x18036DD20
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180013B04 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z @ 0x18036D730 (-GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z.c)
 */

__int64 __fastcall CConflictInterrupt::GetDescription(
        CConflictInterrupt *this,
        unsigned __int16 **a2,
        unsigned __int16 a3)
{
  int ConflictCount; // ebx
  unsigned __int16 v5; // r8
  __int64 v6; // rdx
  void *v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( (((*((_DWORD *)this + 7) & 0xC00) - 1024) & 0xFFFFF7FF) != 0 )
  {
    ConflictCount = CConflictInterrupt::GetConflictCount(this, &v10);
    if ( ConflictCount < 0 )
    {
      v6 = 3783LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v6,
        (__int64)"shell\\shell32\\confirmationui.cpp",
        (const char *)(unsigned int)ConflictCount);
      return (unsigned int)ConflictCount;
    }
    ConflictCount = TResourceStringAllocCopyEx<unsigned short *>(
                      g_hinst,
                      33234 - (unsigned int)(v10 != 1),
                      v5,
                      (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                      v8,
                      (char *)a2);
    if ( ConflictCount < 0 )
    {
      v6 = 3785LL;
      goto LABEL_8;
    }
  }
  else
  {
    ConflictCount = TResourceStringAllocCopyEx<unsigned short *>(
                      g_hinst,
                      (unsigned int)(*((_DWORD *)this + 9) != 2) + 16947,
                      a3,
                      (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                      v8,
                      (char *)a2);
    if ( ConflictCount < 0 )
    {
      v6 = 3778LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
