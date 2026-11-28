/*
 * XREFs of sub_18049705C @ 0x18049705C
 * Callers:
 *     sub_180497FA0 @ 0x180497FA0 (sub_180497FA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18049705C(_QWORD *a1, __int64 a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  int v5; // eax
  __int64 v6; // rdi
  int v7; // eax
  int v8; // edx
  LPVOID ppv[2]; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  int v12; // [rsp+68h] [rbp+28h] BYREF
  int v13; // [rsp+6Ch] [rbp+2Ch]
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  v13 = HIDWORD(a2);
  ppv[1] = (LPVOID)-2LL;
  v12 = 0;
  ppv[0] = 0LL;
  sub_180008184((__int64 *)ppv);
  Instance = CoCreateInstance(&stru_1806CF298, 0LL, 4u, &stru_1806CF288, ppv);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    v15 = 0LL;
    sub_180008184(&v15);
    v5 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv[0])(ppv[0], &stru_1805EF450, &v15);
    v4 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0((int)retaddr, 180, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5);
LABEL_13:
      sub_180008184(&v15);
      goto LABEL_14;
    }
    v14 = 0LL;
    v6 = v15;
    sub_180008184(&v14);
    v7 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &unk_1806A6FC8,
           &unk_1806CF278,
           &v14);
    v4 = v7;
    if ( v7 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 88LL))(v14, *a1) >= 0
        || (v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, int *))(*(_QWORD *)v14 + 24LL))(
                   v14,
                   *a1,
                   L"/peninvoke",
                   &v12),
            v4 = v7,
            v7 >= 0) )
      {
        v4 = 0;
        goto LABEL_12;
      }
      v8 = 187;
    }
    else
    {
      v8 = 183;
    }
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v7);
LABEL_12:
    sub_180008184(&v14);
    goto LABEL_13;
  }
  sub_1800E45D0((int)retaddr, 177, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", Instance);
LABEL_14:
  sub_180008184((__int64 *)ppv);
  return v4;
}
