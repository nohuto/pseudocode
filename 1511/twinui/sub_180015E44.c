/*
 * XREFs of sub_180015E44 @ 0x180015E44
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001E830 @ 0x18001E830 (sub_18001E830.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180015E44(__int64 a1, __int64 a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  HRESULT v6; // eax
  __int64 (__fastcall *v7)(void *, void *, __int64); // rdi
  int v8; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  void *v13; // [rsp+30h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  ppvOut = 0LL;
  sub_1800CA7D0(&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_18060B358, &stru_18060B368, &ppvOut);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 2082LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v4);
    goto LABEL_8;
  }
  v13 = 0LL;
  sub_180008184((__int64 *)&v13);
  v6 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6A78, &stru_1805F6A88, &v13);
  v5 = v6;
  if ( v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v11 = 2085LL;
LABEL_13:
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v10);
    goto LABEL_7;
  }
  v7 = *(__int64 (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 24LL);
  if ( (char *)v7 == (char *)sub_18001E830 )
    v8 = sub_18001E830(ppvOut, v13, a2);
  else
    v8 = v7(ppvOut, v13, a2);
  v5 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 2087LL;
    goto LABEL_13;
  }
  v5 = 0;
LABEL_7:
  sub_180008184((__int64 *)&v13);
LABEL_8:
  sub_1800CA7D0(&ppvOut);
  return v5;
}
