/*
 * XREFs of NetResourceWVariantToBuffer @ 0x1801FB0B8
 * Callers:
 *     SHGetDataFromIDListW @ 0x1800B9520 (SHGetDataFromIDListW.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall NetResourceWVariantToBuffer(const VARIANT *a1, char *a2, UINT a3)
{
  LONGLONG llVal; // rax
  unsigned int v5; // edi
  __int64 v6; // r10
  _QWORD *v7; // rsi
  char **i; // rax
  char *v9; // r11
  UINT v10; // edx
  __int64 v11; // r9
  HRESULT v12; // edx
  unsigned int v13; // r9d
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
    v5 = 0;
    v21[0] = 0LL;
    v6 = 0LL;
    v21[1] = 0LL;
    v7 = *(_QWORD **)(llVal + 16);
    v17 = (char *)v7[2];
    v18 = (char *)v7[3];
    v19 = (char *)v7[4];
    v20 = (char *)v7[5];
    for ( i = &v17; ; ++i )
    {
      v9 = *i;
      if ( *i )
      {
        v10 = (_DWORD)v9 - (_DWORD)v7;
        *(_DWORD *)((char *)v21 + v6) = (_DWORD)v9 - (_DWORD)v7;
        v11 = -1LL;
        do
          ++v11;
        while ( *(_WORD *)&v9[2 * v11] );
        if ( v10 >= a3 || v10 + 2 * ((_DWORD)v11 + 1) > a3 )
          break;
      }
      ++v5;
      v6 += 4LL;
      if ( v5 >= 4 )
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
          while ( v13 < 4 );
        }
        return (unsigned int)v12;
      }
    }
    return (unsigned int)-2147352557;
  }
  return (unsigned int)-2147467259;
}
