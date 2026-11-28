/*
 * XREFs of ?GetTitle@CConflictInterrupt@@UEAAJPEAPEAG@Z @ 0x18036E3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180013B04 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CConflictInterrupt::GetTitle(CConflictInterrupt *this, unsigned __int16 **a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  void *v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  if ( (((*((_DWORD *)this + 7) & 0xC00) - 1024) & 0xFFFFF7FF) != 0 )
  {
    v2 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           33163LL,
           (unsigned __int16)a2,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v5,
           (char *)a2);
    if ( v2 < 0 )
    {
      v3 = 3802LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v3,
        (__int64)"shell\\shell32\\confirmationui.cpp",
        (const char *)(unsigned int)v2);
      return (unsigned int)v2;
    }
  }
  else
  {
    v2 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           (unsigned int)(*((_DWORD *)this + 9) != 2) + 16949,
           (unsigned __int16)a2,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v5,
           (char *)a2);
    if ( v2 < 0 )
    {
      v3 = 3798LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
