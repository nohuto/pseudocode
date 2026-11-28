/*
 * XREFs of sub_18051C290 @ 0x18051C290
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18051C844 @ 0x18051C844 (sub_18051C844.c)
 */

__int64 __fastcall sub_18051C290(__int64 a1, const WCHAR *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v7; // r14
  int v8; // ebx
  __int16 v9; // dx
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  *a4 = 0;
  v7 = a5;
  v11 = 0LL;
  *a5 = 0;
  v8 = sub_18051C844(a2);
  if ( v8 >= 0 )
  {
    v9 = (__int16)a5;
    if ( ((unsigned __int8)a5 & 2) != 0 )
    {
      *a3 = ((unsigned __int16)a5 & 0x8000) == 0;
      *a4 = (v9 & 0x4000) == 0;
      *v7 = (v9 & 0x2000) == 0;
    }
  }
  sub_180008184(&v11);
  return (unsigned int)v8;
}
