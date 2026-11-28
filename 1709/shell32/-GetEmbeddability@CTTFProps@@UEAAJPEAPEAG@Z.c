/*
 * XREFs of ?GetEmbeddability@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800EBB70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::GetEmbeddability(CTTFProps *this, unsigned __int16 **a2)
{
  int v2; // r8d
  unsigned int v5; // ebx
  unsigned int v6; // esi
  unsigned __int16 *v7; // rdi
  bool v8; // zf
  unsigned __int16 v9; // ax
  WCHAR Buffer[256]; // [rsp+20h] [rbp-228h] BYREF

  v2 = *((_DWORD *)this + 13);
  *a2 = 0LL;
  v5 = v2 == 0 ? 0x80004005 : 0;
  if ( v2 )
  {
    v6 = 0;
    v7 = (unsigned __int16 *)&unk_18055FE12;
    while ( 1 )
    {
      v8 = *a2 == 0LL;
      if ( *a2 )
        break;
      v9 = *((_WORD *)this + 32);
      if ( (v9 & *(v7 - 1)) != 0 || v9 == *(v7 - 1) )
      {
        LoadStringW(g_hinst, *v7, Buffer, 256);
        *a2 = SysAllocString(Buffer);
      }
      ++v6;
      v7 += 2;
      if ( v6 >= 5 )
      {
        v8 = *a2 == 0LL;
        break;
      }
    }
    if ( v8 )
      return (unsigned int)-2147467259;
  }
  return v5;
}
