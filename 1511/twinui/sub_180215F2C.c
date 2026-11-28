/*
 * XREFs of sub_180215F2C @ 0x180215F2C
 * Callers:
 *     sub_18021695C @ 0x18021695C (sub_18021695C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180215B8C @ 0x180215B8C (sub_180215B8C.c)
 *     sub_1802163A8 @ 0x1802163A8 (sub_1802163A8.c)
 *     sub_18021643C @ 0x18021643C (sub_18021643C.c)
 *     sub_18021676C @ 0x18021676C (sub_18021676C.c)
 *     sub_180216828 @ 0x180216828 (sub_180216828.c)
 */

__int64 __fastcall sub_180215F2C(__int64 *a1, IUnknown *a2, __int64 a3)
{
  int Window; // edx
  int v6; // eax
  int v7; // eax
  unsigned int v9; // [rsp+20h] [rbp-238h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-230h] BYREF
  WCHAR Buffer[256]; // [rsp+30h] [rbp-228h] BYREF

  Window = IUnknown_GetWindow(a2, &phwnd);
  if ( Window >= 0 )
  {
    v9 = 1;
    Window = sub_180215B8C(a1, &phwnd, &v9);
    if ( Window >= 0 )
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x28A3u, Buffer, 256) - 1) <= 0xFF )
      {
        Window = sub_1802163A8(*a1, Buffer);
        if ( Window >= 0 )
        {
          v6 = sub_180216828(a1, a3);
          Window = v6;
          if ( v6 >= 0 )
          {
            v7 = sub_18021676C(a1, (unsigned int)v6);
            Window = v7;
            if ( v7 >= 0 )
            {
              Window = sub_18021643C(*a1, (unsigned int)v7);
              if ( Window >= 0 )
                *((_BYTE *)a1 + 24) = *(_DWORD *)(*a1 + 40) == 10407;
            }
          }
        }
      }
      else
      {
        return (unsigned int)-2147024774;
      }
    }
  }
  return (unsigned int)Window;
}
