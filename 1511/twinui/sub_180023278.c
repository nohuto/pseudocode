/*
 * XREFs of sub_180023278 @ 0x180023278
 * Callers:
 *     sub_180021F98 @ 0x180021F98 (sub_180021F98.c)
 * Callees:
 *     sub_1800230D0 @ 0x1800230D0 (sub_1800230D0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800DA1E0 @ 0x1800DA1E0 (sub_1800DA1E0.c)
 *     sub_1800E0C60 @ 0x1800E0C60 (sub_1800E0C60.c)
 *     sub_1800E31A0 @ 0x1800E31A0 (sub_1800E31A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011D138 @ 0x18011D138 (sub_18011D138.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180023278(IUnknown *punk, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // eax
  unsigned int v7; // edi
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, __int64, __int64 *); // rdi
  int v10; // eax
  __int64 *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 (__fastcall *v14)(__int64, __int64); // rsi
  int v15; // eax
  void (__fastcall *v16)(__int64); // rsi
  __int64 v18; // rdx
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  __int64 v20; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v22; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  sub_1800CA7D0(&ppvOut);
  v6 = IUnknown_QueryService(punk, &stru_1805F5658, &stru_1805F5658, &ppvOut);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 82LL, "shell\\inc\\shellpositionerhelpers.h", (unsigned int)v6);
    goto LABEL_16;
  }
  v22 = 0LL;
  v8 = ppvOut;
  sub_18011D138(&v22);
  v9 = *(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v8 + 48LL);
  if ( (char *)v9 == (char *)sub_1800E31A0 )
    v10 = sub_1800E31A0(v8, a2, &v22);
  else
    v10 = v9(v8, a2, &v22);
  v7 = v10;
  if ( v10 >= 0 )
  {
    v11 = sub_1800230D0(&v20, a3);
    v12 = *v11;
    *v11 = 0LL;
    v13 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v12 )
    {
      v14 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 24LL);
      if ( v14 == sub_1800E0C60 )
        v15 = sub_1800E0C60(v22, v12);
      else
        v15 = v14(v22, v12);
      v7 = v15;
      if ( v15 >= 0 )
      {
        v7 = 0;
        goto LABEL_12;
      }
      v18 = 93LL;
    }
    else
    {
      v7 = -2147024882;
      v18 = 90LL;
    }
    sub_1800E45D0(retaddr, v18, "shell\\inc\\shellpositionerhelpers.h", v7);
LABEL_12:
    if ( v12 )
    {
      v16 = *(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
      if ( (char *)v16 == (char *)sub_1800DA1E0 )
        sub_1800DA1E0(v12);
      else
        v16(v12);
    }
    goto LABEL_15;
  }
  sub_1800E45D0(retaddr, 86LL, "shell\\inc\\shellpositionerhelpers.h", (unsigned int)v10);
LABEL_15:
  sub_18011D138(&v22);
LABEL_16:
  sub_1800CA7D0(&ppvOut);
  return v7;
}
