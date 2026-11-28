/*
 * XREFs of sub_180021400 @ 0x180021400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180021400(__int64 a1, __int64 a2)
{
  IUnknown **v4; // rax
  HRESULT v5; // ebx
  int v6; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  IUnknown **v10; // rax
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  _BYTE v15[8]; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  int v17; // [rsp+50h] [rbp+20h] BYREF
  void *v18; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = (IUnknown **)sub_180112850(a1 - 104, &v18);
  v5 = IUnknown_QueryService(*v4, &stru_1805F6A58, &stru_1805F2AB0, &ppvOut);
  sub_1800B27BC(&v18);
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = 250LL;
LABEL_8:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v8);
    goto LABEL_5;
  }
  v6 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a2, &v17);
  v5 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 251LL;
    goto LABEL_8;
  }
  if ( v17 )
  {
    v18 = 0LL;
    sub_1800CA7D0(&v18);
    v10 = (IUnknown **)sub_180112850(a1 - 104, v15);
    v5 = IUnknown_QueryService(*v10, &stru_1805F2A90, &stru_1805F2AA0, &v18);
    sub_1800B27BC(v15);
    if ( v5 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, a2, 1LL);
      v5 = v13;
      if ( v13 >= 0 )
      {
LABEL_14:
        sub_1800CA7D0(&v18);
        goto LABEL_5;
      }
      v11 = (unsigned int)v13;
      v12 = 256LL;
    }
    else
    {
      v11 = (unsigned int)v5;
      v12 = 255LL;
    }
    sub_1800E45D0(retaddr, v12, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v11);
    goto LABEL_14;
  }
  v5 = 0;
LABEL_5:
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
