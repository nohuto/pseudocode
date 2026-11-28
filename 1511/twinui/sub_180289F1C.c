/*
 * XREFs of sub_180289F1C @ 0x180289F1C
 * Callers:
 *     sub_18028B2B0 @ 0x18028B2B0 (sub_18028B2B0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18028A628 @ 0x18028A628 (sub_18028A628.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180289F1C(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, unsigned int a5)
{
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rbx
  char v10; // r14
  __int64 v12[2]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v13[32]; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int64 v15; // [rsp+60h] [rbp+8h]
  unsigned int v16; // [rsp+60h] [rbp+8h]

  try
  {
    v15 = __PAIR64__(a4, a5);
    v12[0] = *a3;
    sub_180007414(v12);
    v12[1] = v15;
    LOBYTE(v7) = byte_180761B36;
    v8 = sub_18028A628(a2, v13, v12, v7, -2LL);
    v9 = *(_QWORD *)v8;
    v10 = *(_BYTE *)(v8 + 8);
    sub_180008184(v12);
    if ( !v10 )
    {
      *(_DWORD *)(v9 + 28) = a4;
      *(_DWORD *)(v9 + 24) = a5;
    }
  }
  catch ( ... )
  {
    v16 = sub_1801F3FC0();
    sub_1801F40AC((int)retaddr, 151, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp", v16);
    return v16;
  }
  return 0LL;
}
