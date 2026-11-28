/*
 * XREFs of NetResourceWVariantToBuffer @ 0x180281FFC
 * Callers:
 *     SHGetDataFromIDListW @ 0x1800CC6F0 (SHGetDataFromIDListW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NetResourceWVariantToBuffer(const VARIANT *a1, char *a2, UINT a3)
{
  LONGLONG llVal; // rax
  char **v5; // rdx
  int v6; // edi
  __int64 v7; // r10
  _QWORD *v8; // rsi
  char *v9; // r11
  UINT v10; // eax
  __int64 v11; // r9
  HRESULT v12; // edx
  int v13; // r9d
  unsigned int *v14; // r8
  char **v15; // rcx
  _QWORD v17[4]; // [rsp+20h] [rbp-40h] BYREF
  char *v18; // [rsp+40h] [rbp-20h] BYREF
  char *v19; // [rsp+48h] [rbp-18h]
  char *v20; // [rsp+50h] [rbp-10h]
  char *v21; // [rsp+58h] [rbp-8h]

  if ( a3 < 0x30 )
    return (unsigned int)-2147352557;
  if ( a1 && a1->vt == 8209 )
  {
    llVal = a1->llVal;
    v5 = &v18;
    v17[0] = 0LL;
    v6 = 0;
    v17[1] = 0LL;
    v7 = 0LL;
    v8 = *(_QWORD **)(llVal + 16);
    v18 = (char *)v8[2];
    v19 = (char *)v8[3];
    v20 = (char *)v8[4];
    v21 = (char *)v8[5];
    while ( 1 )
    {
      v9 = *v5;
      if ( *v5 )
      {
        v10 = (_DWORD)v9 - (_DWORD)v8;
        *(_DWORD *)((char *)v17 + v7) = (_DWORD)v9 - (_DWORD)v8;
        v11 = -1LL;
        do
          ++v11;
        while ( *(_WORD *)&v9[2 * v11] );
        if ( v10 >= a3 || v10 + 2 * ((_DWORD)v11 + 1) > a3 )
          break;
      }
      ++v6;
      ++v5;
      v7 += 4LL;
      if ( (unsigned __int64)v6 >= 4 )
      {
        v12 = VariantToBuffer(a1, a2, a3);
        if ( v12 >= 0 )
        {
          v13 = 0;
          v18 = a2 + 16;
          v14 = (unsigned int *)v17;
          v19 = a2 + 24;
          v20 = a2 + 32;
          v21 = a2 + 40;
          v15 = &v18;
          do
          {
            if ( *(_QWORD *)*v15 )
              *(_QWORD *)*v15 = &a2[*v14];
            ++v13;
            ++v15;
            ++v14;
          }
          while ( (unsigned __int64)v13 < 4 );
        }
        return (unsigned int)v12;
      }
    }
    return (unsigned int)-2147352557;
  }
  return (unsigned int)-2147467259;
}
