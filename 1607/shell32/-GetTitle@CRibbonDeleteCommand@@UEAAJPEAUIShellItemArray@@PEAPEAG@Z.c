/*
 * XREFs of ?GetTitle@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180059670
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::GetTitle(
        CRibbonDeleteCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v5; // edx
  int v7; // edx
  void *v8; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v3 = -2147418113;
  v4 = *((_DWORD *)this + 3);
  if ( v4 )
  {
    v7 = v4 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
        return v3;
      v5 = 37394;
    }
    else
    {
      v5 = 37384;
    }
  }
  else
  {
    v5 = 37392;
  }
  return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                         (int)g_hinst,
                         v5,
                         (int)a3,
                         (int)&ResourceStringAllocCopyExCoAlloc,
                         v8,
                         a3);
}
