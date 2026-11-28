/*
 * XREFs of sub_180599144 @ 0x180599144
 * Callers:
 *     sub_180598930 @ 0x180598930 (sub_180598930.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180599144(HANDLE h)
{
  signed __int32 v2; // ebx
  HWND DesktopWindow; // rax
  HANDLE v4; // rax
  void *v5; // rdi
  int pv[10]; // [rsp+30h] [rbp-28h] BYREF

  v2 = -2147418113;
  memset(pv, 0, 0x20uLL);
  if ( GetObjectW(h, 32, pv) != 32 )
    return (unsigned int)v2;
  DesktopWindow = GetDesktopWindow();
  if ( !OpenClipboard(DesktopWindow) )
  {
    v2 = sub_1800B1F90();
    if ( v2 < 0 )
      return (unsigned int)v2;
  }
  if ( EmptyClipboard() )
  {
    v2 = 0;
LABEL_7:
    v4 = CopyImage(h, 0, pv[1], pv[2], 0);
    v5 = v4;
    if ( v4 )
    {
      v2 = SetClipboardData(2u, v4) ? 0 : sub_1800B1F90();
      if ( v2 < 0 )
        DeleteObject(v5);
    }
    goto LABEL_13;
  }
  v2 = sub_1800B1F90();
  if ( v2 >= 0 )
    goto LABEL_7;
LABEL_13:
  if ( !CloseClipboard() && v2 >= 0 )
    return (unsigned int)sub_1800B1F90();
  return (unsigned int)v2;
}
