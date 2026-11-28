/*
 * XREFs of ?do_length@?$codecvt@GDH@std@@MEBAHAEAHPEBD1_K@Z @ 0x1801C23C0
 * Callers:
 *     <none>
 * Callees:
 *     _Mbrtowc @ 0x1801AC374 (_Mbrtowc.c)
 */

__int64 __fastcall std::codecvt<unsigned short,char,int>::do_length(
        __int64 a1,
        unsigned __int32 *a2,
        const char *a3,
        const char *a4,
        unsigned __int64 a5)
{
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rax
  wchar_t v12; // [rsp+58h] [rbp+10h] BYREF
  mbstate_t v13; // [rsp+60h] [rbp+18h] BYREF

  v13._Wchar = *a2;
  v8 = 0;
  if ( a5 )
  {
    while ( 1 )
    {
      if ( a3 == a4 )
        return v8;
      v9 = Mbrtowc(&v12, a3, a4 - a3, &v13, (const _Cvtvec *)(a1 + 16));
      if ( v9 == -2 || v9 == -1 )
        return v8;
      if ( v9 )
        goto LABEL_10;
      if ( !v12 )
        break;
LABEL_12:
      ++v8;
      a3 += v9;
      if ( (int)v8 >= a5 )
        return v8;
    }
    v10 = -1LL;
    do
      ++v10;
    while ( a3[v10] );
    v9 = v10 + 1;
LABEL_10:
    if ( v9 == -3 )
      v9 = 0;
    goto LABEL_12;
  }
  return v8;
}
