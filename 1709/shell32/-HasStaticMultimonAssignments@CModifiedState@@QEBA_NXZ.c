/*
 * XREFs of ?HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ @ 0x180446780
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x180446330 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 */

bool __fastcall CModifiedState::HasStaticMultimonAssignments(CModifiedState *this)
{
  int *v1; // rax
  int v2; // ebx
  int v3; // edi
  int v5; // esi
  int v6; // esi
  INT_PTR v7; // r14
  int *v8; // rax
  BOOL v9; // ebx

  v1 = (int *)*((_QWORD *)this + 2);
  v2 = -1;
  v3 = 0;
  if ( v1 )
    v5 = *v1;
  else
    v5 = 0;
  v6 = v5 - 1;
  if ( v6 >= 0 )
  {
    v7 = v6;
    do
    {
      if ( !*((_WORD *)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v7) + 260) )
        v2 = v6;
      --v7;
      --v6;
    }
    while ( v6 >= 0 );
  }
  v8 = (int *)*((_QWORD *)this + 2);
  v9 = v2 >= 0;
  if ( v8 )
    v3 = *v8;
  return v3 - v9 > 0;
}
