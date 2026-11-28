/*
 * XREFs of NetResourceWVariantToBuffer @ 0x1802E14E8
 * Callers:
 *     SHGetDataFromIDListW @ 0x1800323E0 (SHGetDataFromIDListW.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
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
  char *v17; // [rsp+20h] [rbp-50h] BYREF
  char *v18; // [rsp+28h] [rbp-48h]
  char *v19; // [rsp+30h] [rbp-40h]
  char *v20; // [rsp+38h] [rbp-38h]
  _QWORD v21[4]; // [rsp+40h] [rbp-30h] BYREF

  if ( a3 < 0x30 )
    return (unsigned int)-2147352557;
  if ( a1 && a1->vt == 8209 )
  {
    llVal = a1->llVal;
    v5 = &v17;
    v21[0] = 0LL;
    v6 = 0;
    v21[1] = 0LL;
    v7 = 0LL;
    v8 = *(_QWORD **)(llVal + 16);
    v17 = (char *)v8[2];
    v18 = (char *)v8[3];
    v19 = (char *)v8[4];
    v20 = (char *)v8[5];
    while ( 1 )
    {
      v9 = *v5;
      if ( *v5 )
      {
        v10 = (_DWORD)v9 - (_DWORD)v8;
        *(_DWORD *)((char *)v21 + v7) = (_DWORD)v9 - (_DWORD)v8;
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
          v17 = a2 + 16;
          v14 = (unsigned int *)v21;
          v18 = a2 + 24;
          v19 = a2 + 32;
          v20 = a2 + 40;
          v15 = &v17;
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
