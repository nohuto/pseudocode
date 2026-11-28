/*
 * XREFs of sub_180005BB8 @ 0x180005BB8
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 * Callees:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180005BB8(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // esi
  __int64 v6; // rdi
  int v7; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  void *retaddr; // [rsp+48h] [rbp+28h]
  unsigned int v12; // [rsp+50h] [rbp+30h] BYREF
  int v13; // [rsp+58h] [rbp+38h] BYREF
  __int64 v14; // [rsp+60h] [rbp+40h] BYREF
  __int64 v15; // [rsp+68h] [rbp+48h] BYREF

  v1 = *(_QWORD *)(a1 + 224);
  v15 = 0LL;
  sub_18008C238(&v15);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 112LL))(v1, &v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    v9 = 759LL;
LABEL_13:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v3);
    goto LABEL_10;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    v9 = 762LL;
    goto LABEL_13;
  }
  v5 = 0;
  if ( v12 )
  {
    while ( 1 )
    {
      v14 = 0LL;
      v6 = v15;
      sub_180008184(&v14);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
             v6,
             v5,
             &stru_1805F6A88,
             &v14);
      v4 = v7;
      if ( v7 < 0 )
        break;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 48LL))(v14, &v13) >= 0 )
      {
        if ( v13 )
        {
          v7 = sub_180005774(a1, v14);
          v4 = v7;
          if ( v7 < 0 )
          {
            v10 = 770LL;
            goto LABEL_16;
          }
        }
      }
      sub_180008184(&v14);
      if ( ++v5 >= v12 )
        goto LABEL_9;
    }
    v10 = 766LL;
LABEL_16:
    sub_1800E45D0(retaddr, v10, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v7);
    sub_180008184(&v14);
  }
  else
  {
LABEL_9:
    v4 = 0;
  }
LABEL_10:
  sub_18008C238(&v15);
  return v4;
}
