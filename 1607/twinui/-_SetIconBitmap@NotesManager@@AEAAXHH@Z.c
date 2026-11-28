/*
 * XREFs of ?_SetIconBitmap@NotesManager@@AEAAXHH@Z @ 0x18044D308
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044FA60 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x180441A7C (_anonymous_namespace_--GetBitmapFromThumbnailBuffer.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall NotesManager::_SetIconBitmap(NotesManager *this, int a2, int a3)
{
  int BitmapFromThumbnailBuffer; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rdx
  HWND v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HBITMAP hbmp; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 69) )
  {
    hbmp = 0LL;
    BitmapFromThumbnailBuffer = anonymous_namespace_::GetBitmapFromThumbnailBuffer((__int64)this + 544, &hbmp, a2, a3);
    v5 = retaddr;
    if ( BitmapFromThumbnailBuffer >= 0 )
    {
      v7 = (HWND)*((_QWORD *)this + 22);
      if ( !v7 )
        goto LABEL_8;
      BitmapFromThumbnailBuffer = DwmSetIconicThumbnail(v7, hbmp, 0);
      v5 = retaddr;
      if ( BitmapFromThumbnailBuffer >= 0 )
        goto LABEL_8;
      v6 = 4119LL;
    }
    else
    {
      v6 = 4116LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v5,
      (void *)v6,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)BitmapFromThumbnailBuffer);
LABEL_8:
    if ( hbmp )
      DeleteObject(hbmp);
  }
}
