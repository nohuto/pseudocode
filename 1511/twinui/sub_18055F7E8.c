/*
 * XREFs of sub_18055F7E8 @ 0x18055F7E8
 * Callers:
 *     sub_18055F238 @ 0x18055F238 (sub_18055F238.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_1805482D8 @ 0x1805482D8 (sub_1805482D8.c)
 */

__int64 __fastcall sub_18055F7E8(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v3; // rdx
  bool v4; // zf
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  unsigned __int64 v9; // rax
  int v10; // edi
  void **v11; // rsi
  char *v12; // rcx

  v1 = *(_DWORD *)(a1 + 128);
  v3 = v1;
  if ( !v1 )
    v3 = 255LL;
  *(_DWORD *)(a1 + 184) = 0;
  v4 = *(_DWORD *)(a1 + 76) == 0;
  *(_QWORD *)(a1 + 160) = v3;
  if ( v4 )
  {
    if ( *(_DWORD *)(a1 + 136) )
      *(_DWORD *)(a1 + 136) = 0;
    else
      *(_DWORD *)(a1 + 184) = 1;
  }
  *(_QWORD *)(a1 + 216) = 0LL;
  v5 = *(_QWORD *)(a1 + 64);
  if ( v5 )
    *(_QWORD *)(a1 + 216) = v5 - 1;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  if ( *(_DWORD *)(a1 + 184) )
  {
    v6 = *(_QWORD *)(a1 + 176);
    v7 = *(_QWORD *)(a1 + 216);
    v8 = *(_QWORD *)(a1 + 168);
    if ( v6 >= v7 )
    {
      *(_QWORD *)(a1 + 200) = v7;
      *(_QWORD *)(a1 + 192) = v8 + 2 * (v6 - v7);
    }
    else
    {
      *(_QWORD *)(a1 + 192) = v8;
      *(_QWORD *)(a1 + 200) = v6;
    }
    *(_QWORD *)(a1 + 160) = v3 + *(_QWORD *)(a1 + 200);
  }
  v9 = *(_QWORD *)(a1 + 160) + 1LL;
  if ( v9 <= 0xFFFFFFFF )
  {
    v11 = (void **)(a1 + 144);
    v10 = sub_1805482D8(0xFFFFFFFFLL, 64, (unsigned int)v9, (_QWORD *)(a1 + 144));
    if ( v10 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 184) )
      {
        memcpy(*v11, *(const void **)(a1 + 192), 2LL * *(_QWORD *)(a1 + 200));
        *(_QWORD *)(a1 + 152) = *(_QWORD *)(a1 + 200);
      }
      *(_QWORD *)(a1 + 232) = 0LL;
      v4 = *(_DWORD *)(a1 + 184) == 0;
      v12 = (char *)*v11;
      *(_QWORD *)(a1 + 224) = *v11;
      if ( !v4 )
        *(_QWORD *)(a1 + 224) = &v12[2 * *(_QWORD *)(a1 + 200)];
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v10;
}
