/*
 * XREFs of _anonymous_namespace_::HICONFromCBitmap @ 0x180442714
 * Callers:
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x18044D18C (-_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
HICON __fastcall anonymous_namespace_::HICONFromCBitmap(HBITMAP a1)
{
  int SystemMetrics; // edi
  int v3; // ebx
  HDC DC; // rax
  HBITMAP CompatibleBitmap; // rbx
  HICON v6; // rdi
  ICONINFO piconinfo; // [rsp+28h] [rbp-30h] BYREF

  SystemMetrics = GetSystemMetrics(12);
  v3 = GetSystemMetrics(11);
  DC = GetDC(0LL);
  CompatibleBitmap = CreateCompatibleBitmap(DC, v3, SystemMetrics);
  if ( CompatibleBitmap )
  {
    *(_QWORD *)&piconinfo.xHotspot = 0LL;
    *(&piconinfo.yHotspot + 1) = 0;
    piconinfo.fIcon = 1;
    piconinfo.hbmColor = a1;
    piconinfo.hbmMask = CompatibleBitmap;
    v6 = CreateIconIndirect(&piconinfo);
  }
  else
  {
    v6 = 0LL;
  }
  if ( CompatibleBitmap )
    DeleteObject(CompatibleBitmap);
  return v6;
}
