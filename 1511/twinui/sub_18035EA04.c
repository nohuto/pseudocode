/*
 * XREFs of sub_18035EA04 @ 0x18035EA04
 * Callers:
 *     sub_18035E200 @ 0x18035E200 (sub_18035E200.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180353C04 @ 0x180353C04 (sub_180353C04.c)
 *     sub_180355460 @ 0x180355460 (sub_180355460.c)
 *     sub_18035D30C @ 0x18035D30C (sub_18035D30C.c)
 *     sub_18035ED80 @ 0x18035ED80 (sub_18035ED80.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 __fastcall sub_18035EA04(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+28h] [rbp-8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+10h] BYREF
  __int64 v10; // [rsp+48h] [rbp+18h] BYREF

  v1 = a1[31];
  v9 = v1;
  sub_180007414(&v9);
  if ( (int)sub_180355460((__int64)a1) >= 0 )
  {
    v3 = a1[25];
    v10 = v3;
    if ( v3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 32));
      v1 = v9;
      v3 = v10;
    }
    v7 = v3;
    if ( v3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 32));
      v1 = v9;
    }
    v8 = v1;
    sub_180007414(&v8);
    sub_18035D30C(v4, &v7);
    sub_180353C04((__int64)&v7);
    sub_1805CC804(&v10);
  }
  if ( !WaitForSingleObject(*(HANDLE *)(v1 + 40), 0xFAu) )
  {
    v5 = a1[31];
LABEL_11:
    sub_18035ED80(a1, v5);
    return sub_180008184(&v9);
  }
  v5 = a1[32];
  if ( v5 && *(_BYTE *)(v5 + 48) )
    goto LABEL_11;
  return sub_180008184(&v9);
}
