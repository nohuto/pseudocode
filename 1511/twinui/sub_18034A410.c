/*
 * XREFs of sub_18034A410 @ 0x18034A410
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030D884 @ 0x18030D884 (sub_18030D884.c)
 *     sub_1803246E4 @ 0x1803246E4 (sub_1803246E4.c)
 *     sub_18034A154 @ 0x18034A154 (sub_18034A154.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 *     sub_18034A688 @ 0x18034A688 (sub_18034A688.c)
 */

__int64 __fastcall sub_18034A410(__int64 a1, DirectUI::Element *a2)
{
  _DWORD *v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // ecx
  _QWORD *v7; // r10
  int v8; // edx
  _DWORD *v9; // r8
  _QWORD *v10; // rdi
  unsigned int v11; // ecx
  _DWORD *v12; // rbx
  int v13; // eax
  __int64 v14; // r9
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rdi
  _QWORD *v17; // r14
  __int64 v18; // rbp
  _QWORD *v19; // rcx
  struct DirectUI::Element *Parent; // [rsp+50h] [rbp+8h] BYREF
  DirectUI::Element *v22; // [rsp+58h] [rbp+10h] BYREF
  _DWORD *v23; // [rsp+60h] [rbp+18h] BYREF

  v22 = a2;
  Parent = DirectUI::Element::GetParent(a2);
  if ( (int)sub_18034A1A8(a1 + 96, &Parent, &v23) >= 0 )
  {
    v4 = v23;
    v5 = 0LL;
    v6 = *v23 & 0xFFFFFFF;
    if ( v6 )
    {
      v7 = v23 + 2;
      v8 = (*v23 >> 28) & 1;
      while ( 1 )
      {
        v9 = v8 ? (_DWORD *)*v7 : v23 + 2;
        v10 = *(_QWORD **)&v9[2 * v5];
        if ( (DirectUI::Element *)v10[1] == a2 )
          break;
        v5 = (unsigned int)(v5 + 1);
        if ( (unsigned int)v5 >= v6 )
          goto LABEL_15;
      }
      v11 = v6 - v5 - 1;
      if ( v11 )
      {
        if ( v8 )
          v7 = (_QWORD *)*v7;
        memmove(&v7[v5], &v7[(unsigned int)(v5 + 1)], 8LL * v11);
      }
      *v4 ^= (*v4 ^ (*v4 - 1)) & 0xFFFFFFF;
      sub_1803246E4(v10, 1);
    }
  }
LABEL_15:
  sub_18034A154(a1 + 72, &v22);
  v12 = (_DWORD *)(a1 + 48);
  v13 = sub_18030D884((int *)(a1 + 48), (__int64)a2);
  if ( v13 >= 0 )
  {
    if ( (*v12 & 0xFFFFFFF) - v13 != 1 )
    {
      if ( (*v12 & 0x10000000) != 0 )
        v14 = *(_QWORD *)(a1 + 56);
      else
        v14 = a1 + 56;
      memmove(
        (void *)(v14 + 8LL * (unsigned int)v13),
        (const void *)(v14 + 8LL * (unsigned int)(v13 + 1)),
        8LL * ((*v12 & 0xFFFFFFFu) - v13 - 1));
    }
    *v12 ^= (*v12 ^ (*v12 - 1)) & 0xFFFFFFF;
  }
  v15 = *(_QWORD *)(a1 + 152);
  v16 = 0LL;
  if ( v15 )
  {
    v17 = (_QWORD *)(a1 + 144);
    v18 = 8 * v15;
    do
    {
      v19 = *(_QWORD **)(*v17 + v18 - 8);
      if ( (DirectUI::Element *)v19[1] == a2 )
      {
        if ( v19 )
          sub_1803246E4(v19, 1);
        sub_18034A688(v17, v15 - v16 - 1);
      }
      ++v16;
      v18 -= 8LL;
    }
    while ( v16 < v15 );
  }
  return 0LL;
}
