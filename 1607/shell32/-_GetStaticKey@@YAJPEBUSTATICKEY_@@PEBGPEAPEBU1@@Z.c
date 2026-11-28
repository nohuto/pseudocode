/*
 * XREFs of ?_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z @ 0x180191914
 * Callers:
 *     ?QueryValueString@CStaticSource@@UEAAJPEBG0PEAPEAG@Z @ 0x180191840 (-QueryValueString@CStaticSource@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z @ 0x1801918AC (-_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180103F90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetStaticKey(const struct STATICKEY_ *a1, WCHAR *a2, const struct STATICKEY_ **a3)
{
  int v4; // esi
  PWSTR v8; // rax
  PWSTR v9; // r14
  unsigned __int64 v10; // r9
  unsigned int v11; // ebp
  _QWORD *v12; // r15
  unsigned __int16 v13[64]; // [rsp+20h] [rbp-C8h] BYREF

  *a3 = 0LL;
  v4 = 0;
  do
  {
    if ( !a2 || !*a2 )
      break;
    v8 = StrChrW(a2, 0x5Cu);
    v9 = v8;
    if ( v8 )
      v10 = v8 - a2;
    else
      v10 = 64LL;
    if ( (int)StringCchCopyNW((char *)v13, 64LL, (char *)a2, v10) >= 0 )
    {
      v4 = -2147024894;
      v11 = 0;
      if ( *((_DWORD *)a1 + 10) )
      {
        v12 = (_QWORD *)((char *)a1 + 32);
        while ( StrCmpICW(a2, *(LPCWSTR *)(((unsigned __int64)v11 << 6) + *v12)) )
        {
          if ( ++v11 >= *((_DWORD *)a1 + 10) )
            goto LABEL_14;
        }
        v4 = 0;
        a1 = (const struct STATICKEY_ *)(*v12 + ((unsigned __int64)v11 << 6));
      }
    }
LABEL_14:
    a2 = v9 + 1;
    if ( !v9 )
      a2 = 0LL;
  }
  while ( v4 >= 0 );
  if ( v4 >= 0 )
    *a3 = a1;
  return (unsigned int)v4;
}
