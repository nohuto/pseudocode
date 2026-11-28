/*
 * XREFs of ?GetEmbeddability@CTTFProps@@UEAAJPEAPEAG@Z @ 0x180134440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::GetEmbeddability(CTTFProps *this, unsigned __int16 **a2)
{
  bool v2; // cf
  unsigned int v5; // ebx
  int v6; // ebp
  unsigned __int16 *v7; // rdi
  unsigned __int16 v8; // ax
  WCHAR Buffer[256]; // [rsp+20h] [rbp-228h] BYREF

  v2 = *((_DWORD *)this + 13) != 0;
  *a2 = 0LL;
  v5 = v2 ? 0 : 0x80004005;
  if ( v2 - 1 >= 0 )
  {
    v6 = 0;
    v7 = (unsigned __int16 *)&unk_18062A872;
    while ( !*a2 )
    {
      v8 = *((_WORD *)this + 32);
      if ( (v8 & *(v7 - 1)) != 0 || v8 == *(v7 - 1) )
      {
        LoadStringW(g_hinst, *v7, Buffer, 256);
        *a2 = SysAllocString(Buffer);
      }
      ++v6;
      v7 += 2;
      if ( (unsigned __int64)v6 >= 5 )
      {
        if ( !*a2 )
          return (unsigned int)-2147467259;
        return v5;
      }
    }
  }
  return v5;
}
