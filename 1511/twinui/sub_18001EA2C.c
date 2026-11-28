/*
 * XREFs of sub_18001EA2C @ 0x18001EA2C
 * Callers:
 *     sub_18001E830 @ 0x18001E830 (sub_18001E830.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001EBC0 @ 0x18001EBC0 (sub_18001EBC0.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18001EA2C(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // r15
  _QWORD *dwindex; // rdi
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  DWORD CurrentThreadId; // eax
  _QWORD *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  __int64 v19; // [rsp+98h] [rbp+48h] BYREF

  v18 = 0LL;
  sub_18008C238(&v18);
  v6 = sub_18009E0CC(a1 + 104, &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 205LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp", (unsigned int)v6);
  }
  else
  {
    v19 = a3;
    sub_180007414(&v19);
    v8 = v18;
    v15 = v18;
    sub_180007414(&v15);
    v16[0] = a3;
    sub_180007414(v16);
    dwindex = 0LL;
    v16[1] = a2;
    v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v11 = v10;
    if ( v10 )
    {
      sub_1800E9440(v10);
      *v11 = off_1805F20B8;
      v11[2] = v8;
      sub_180007414(v11 + 2);
      v11[3] = a3;
      sub_180007414(v11 + 3);
      v11[4] = a2;
      dwindex = v11;
    }
    v14 = dwindex;
    CurrentThreadId = GetCurrentThreadId();
    v7 = sub_1800F16B0(2, 0, CurrentThreadId, 0, (DWORD)dwindex, APTTYPE_STA);
    sub_18013290C(&v14);
    sub_18001EBC0(&v15);
    if ( v7 < 0 )
      sub_1800E45D0(retaddr, 215LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp", (unsigned int)v7);
    else
      v7 = 0;
    sub_180008184(&v19);
  }
  sub_18008C238(&v18);
  return (unsigned int)v7;
}
