/*
 * XREFs of ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ @ 0x1804150F4
 * Callers:
 *     ?MsgWndProc@CPreviewHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800193B0 (-MsgWndProc@CPreviewHost@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180078A10 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x18041F3F0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1804200E0 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

void __fastcall CPreviewHost::_UnloadCachedResources(CPreviewHost *this)
{
  int *v1; // rax
  int v3; // ebx
  int v4; // ebx
  INT_PTR v5; // rdi
  CRichPreviewThreadData *Ptr; // rax
  CRichPreviewThreadData *v7; // rax

  v1 = (int *)*((_QWORD *)this + 6);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  v4 = v3 - 1;
  if ( v4 >= 0 )
  {
    v5 = v4;
    do
    {
      if ( g_pfn_DPA_GetPtr(*((HDPA *)this + 6), v5) )
      {
        if ( *((PVOID *)this + 5) != g_pfn_DPA_GetPtr(*((HDPA *)this + 6), v5) )
        {
          Ptr = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*((HDPA *)this + 6), v5);
          CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x404u, 0LL, 0LL);
          v7 = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*((HDPA *)this + 6), v5);
          CRichPreviewThreadData::Release(v7);
          g_pfn_DPA_DeletePtr(*((HDPA *)this + 6), v4);
        }
      }
      --v5;
      --v4;
    }
    while ( v4 >= 0 );
  }
}
