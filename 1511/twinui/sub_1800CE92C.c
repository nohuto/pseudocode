/*
 * XREFs of sub_1800CE92C @ 0x1800CE92C
 * Callers:
 *     sub_1800CEA38 @ 0x1800CEA38 (sub_1800CEA38.c)
 *     sub_1805223F0 @ 0x1805223F0 (sub_1805223F0.c)
 * Callees:
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800CE92C(__int64 a1)
{
  __int64 v1; // r9
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  int v6; // eax
  char v7; // al
  __int64 v9; // rdx
  _QWORD *v10; // [rsp+20h] [rbp-10h] BYREF
  char v11; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v13; // [rsp+50h] [rbp+20h] BYREF
  int v14; // [rsp+58h] [rbp+28h] BYREF
  int v15; // [rsp+5Ch] [rbp+2Ch]
  __int64 *v16; // [rsp+60h] [rbp+30h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  v13 = v1;
  if ( !v1 )
  {
    v3 = CreateInteractionContext(&v13);
    v4 = v3;
    if ( v3 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        233LL,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (unsigned int)v3);
      return v4;
    }
  }
  v16 = &v13;
  sub_1800CEB98(&v10, &v16);
  if ( v5 )
  {
    v6 = ResetInteractionContext(v5);
    v4 = v6;
    if ( v6 < 0 )
    {
      v9 = 243LL;
      goto LABEL_20;
    }
    v5 = v13;
  }
  v6 = RegisterOutputCallbackInteractionContext(v5, sub_180522780, a1);
  v4 = v6;
  if ( v6 < 0 )
  {
    v9 = 246LL;
  }
  else
  {
    v14 = 1;
    v15 = 7;
    v6 = SetInteractionConfigurationInteractionContext(v13, 1LL, &v14);
    v4 = v6;
    if ( v6 < 0 )
    {
      v9 = 254LL;
    }
    else
    {
      v6 = SetPropertyInteractionContext(v13, 3LL);
      v4 = v6;
      if ( v6 < 0 )
      {
        v9 = 257LL;
      }
      else
      {
        v6 = SetPropertyInteractionContext(v13, 1LL);
        v4 = v6;
        if ( v6 >= 0 )
        {
          *(_QWORD *)(a1 + 40) = v13;
          v7 = 0;
          v4 = 0;
          goto LABEL_11;
        }
        v9 = 260LL;
      }
    }
  }
LABEL_20:
  sub_1800E45D0(
    retaddr,
    v9,
    "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
    (unsigned int)v6);
  v7 = v11;
LABEL_11:
  if ( v7 )
    DestroyInteractionContext(*v10);
  return v4;
}
