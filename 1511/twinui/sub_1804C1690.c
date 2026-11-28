/*
 * XREFs of sub_1804C1690 @ 0x1804C1690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_1804C1DF0 @ 0x1804C1DF0 (sub_1804C1DF0.c)
 *     sub_1804C1E20 @ 0x1804C1E20 (sub_1804C1E20.c)
 */

__int64 __fastcall sub_1804C1690(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  _BYTE *v6; // rax
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v4 = a2 - 1;
  if ( !v4 )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 280), &v8);
    v6 = *(_BYTE **)(a1 + 208);
    if ( v6[12] && *v6 && !v6[1] )
    {
      *(_BYTE *)(a1 + 176) = 0;
      sub_1804C1E20(a1 + 208);
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 280), &v8);
    v6 = *(_BYTE **)(a1 + 160);
    if ( v6[12] && *v6 && !v6[1] )
    {
      *(_BYTE *)(a1 + 128) = 0;
      sub_1804C1DF0(a1 + 160);
      goto LABEL_18;
    }
LABEL_17:
    *((_QWORD *)v6 + 3) = 0LL;
    goto LABEL_18;
  }
  if ( v5 == 6 )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 280), &v8);
    v6 = *(_BYTE **)(a1 + 112);
    if ( v6[12] && *v6 && !v6[1] )
    {
      *(_BYTE *)(a1 + 96) = 0;
      *(_QWORD *)(a1 + 112) = 0LL;
      operator delete(v6);
LABEL_18:
      sub_180133920(&v8);
      return v2;
    }
    goto LABEL_17;
  }
  return (unsigned int)-2147418113;
}
