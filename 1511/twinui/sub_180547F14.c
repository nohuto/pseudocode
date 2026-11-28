/*
 * XREFs of sub_180547F14 @ 0x180547F14
 * Callers:
 *     sub_1803F826C @ 0x1803F826C (sub_1803F826C.c)
 * Callees:
 *     sub_180547E68 @ 0x180547E68 (sub_180547E68.c)
 */

__int64 __fastcall sub_180547F14(HMENU hmenu)
{
  int v1; // esi
  int v3; // r14d
  signed int i; // ebx
  __int64 result; // rax
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 1;
  v3 = 1;
  for ( i = GetMenuItemCount(hmenu) - 1; i > 0; --i )
  {
    if ( (unsigned int)sub_180547E68(hmenu, i, &v6) )
    {
      if ( v1 )
      {
        if ( !v6 || v3 )
        {
          DeleteMenu(hmenu, i, 0x400u);
        }
        else
        {
          DeleteMenu(hmenu, i + 1, 0x400u);
          v3 = v6;
        }
      }
      else
      {
        v3 = v6;
        v1 = 1;
      }
    }
    else
    {
      v1 = 0;
    }
  }
  while ( 1 )
  {
    result = sub_180547E68(hmenu, 0, 0LL);
    if ( !(_DWORD)result )
      break;
    DeleteMenu(hmenu, 0, 0x400u);
  }
  return result;
}
