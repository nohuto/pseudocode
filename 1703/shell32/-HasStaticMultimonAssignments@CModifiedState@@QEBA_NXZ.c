/*
 * XREFs of ?HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ @ 0x18044474C
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18001A340 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 */

bool __fastcall CModifiedState::HasStaticMultimonAssignments(CModifiedState *this)
{
  int *v1; // rax
  int v3; // esi
  int v4; // edi
  int v5; // edi
  INT_PTR v6; // r14
  int v7; // ecx
  int *v8; // rax
  int v9; // eax

  v1 = (int *)*((_QWORD *)this + 2);
  v3 = -1;
  if ( v1 )
    v4 = *v1;
  else
    v4 = 0;
  v5 = v4 - 1;
  if ( v5 < 0 )
    goto LABEL_10;
  v6 = v5;
  do
  {
    if ( !*((_WORD *)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v6) + 260) )
      v3 = v5;
    --v6;
    --v5;
  }
  while ( v5 >= 0 );
  v7 = 1;
  if ( v3 < 0 )
LABEL_10:
    v7 = 0;
  v8 = (int *)*((_QWORD *)this + 2);
  if ( v8 )
    v9 = *v8;
  else
    v9 = 0;
  return v9 - v7 > 0;
}
