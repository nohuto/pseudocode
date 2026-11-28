/*
 * XREFs of sub_18013FB7C @ 0x18013FB7C
 * Callers:
 *     sub_1800E1A58 @ 0x1800E1A58 (sub_1800E1A58.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180011110 @ 0x180011110 (sub_180011110.c)
 *     sub_180017450 @ 0x180017450 (sub_180017450.c)
 *     sub_180017580 @ 0x180017580 (sub_180017580.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C28C0 @ 0x1800C28C0 (sub_1800C28C0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800DE5C0 @ 0x1800DE5C0 (sub_1800DE5C0.c)
 *     sub_1800E3AB0 @ 0x1800E3AB0 (sub_1800E3AB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18013FB7C(__int64 a1, IUnknown *a2, IUnknown *a3, void *a4)
{
  HRESULT Service; // eax
  unsigned __int32 v9; // ebx
  HRESULT v10; // eax
  void *v11; // rbx
  unsigned int v12; // esi
  __int64 (__fastcall *v13)(__int64, int, __int64, __int64); // rdi
  int v14; // eax
  __int64 v15; // rbx
  unsigned int v16; // esi
  void (__fastcall *v17)(__int64, void *, _QWORD, volatile signed __int32 **); // rdi
  void *v18; // rbx
  unsigned int v19; // esi
  __int64 (__fastcall *v20)(__int64, int, __int64, __int64); // rdi
  int v21; // eax
  unsigned int v22; // esi
  void (__fastcall *v23)(__int64, void *, _QWORD, volatile signed __int32 *); // rdi
  volatile signed __int32 *v25; // [rsp+20h] [rbp-30h] BYREF
  __int64 v26; // [rsp+28h] [rbp-28h] BYREF
  __int64 v27; // [rsp+30h] [rbp-20h] BYREF
  void *v28; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  ppvOut[1] = (void *)-2LL;
  ppvOut[0] = 0LL;
  sub_180008184((__int64 *)ppvOut);
  Service = IUnknown_QueryService(a2, &stru_1805F5E68, &stru_1805F5E68, ppvOut);
  v9 = Service;
  if ( Service < 0 )
  {
    sub_1800E45D0((int)retaddr, 656, (int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", Service);
  }
  else
  {
    v28 = 0LL;
    sub_180008184((__int64 *)&v28);
    v10 = IUnknown_QueryService(a3, &stru_1805F5E68, &stru_1805F5E68, &v28);
    v9 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0((int)retaddr, 659, (int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", v10);
    }
    else
    {
      v25 = 0LL;
      v27 = 0LL;
      v11 = ppvOut[0];
      sub_1800CA7D0(&v27);
      v12 = *(_DWORD *)(a1 + 8);
      v13 = *(__int64 (__fastcall **)(__int64, int, __int64, __int64))(*(_QWORD *)v11 + 24LL);
      if ( v13 == sub_1800E3AB0 )
        v14 = sub_1800E3AB0((__int64)v11, v12, (__int64)&dword_1805F5EC8, (__int64)&v27);
      else
        v14 = v13((__int64)v11, v12, (__int64)&dword_1805F5EC8, (__int64)&v27);
      if ( v14 >= 0 )
      {
        v15 = v27;
        sub_1800B27BC(&v25);
        v16 = *(_DWORD *)(a1 + 12);
        v17 = *(void (__fastcall **)(__int64, void *, _QWORD, volatile signed __int32 **))(*(_QWORD *)v15 + 56LL);
        if ( (char *)v17 == (char *)sub_1800DE5C0 )
        {
          sub_1800DE5C0(v15, (__int64)a4, v16, &v25);
        }
        else if ( (char *)v17 == (char *)sub_180017580 )
        {
          sub_180017580(v15, a4, v16, &v25);
        }
        else
        {
          v17(v15, a4, v16, &v25);
        }
      }
      v26 = 0LL;
      v18 = v28;
      sub_1800CA7D0(&v26);
      v19 = *(_DWORD *)(a1 + 12);
      v20 = *(__int64 (__fastcall **)(__int64, int, __int64, __int64))(*(_QWORD *)v18 + 24LL);
      if ( v20 == sub_1800E3AB0 )
        v21 = sub_1800E3AB0((__int64)v18, v19, (__int64)&dword_1805F5EC8, (__int64)&v26);
      else
        v21 = v20((__int64)v18, v19, (__int64)&dword_1805F5EC8, (__int64)&v26);
      if ( v21 >= 0 )
      {
        v22 = *(_DWORD *)(a1 + 8);
        v23 = *(void (__fastcall **)(__int64, void *, _QWORD, volatile signed __int32 *))(*(_QWORD *)v26 + 64LL);
        if ( (char *)v23 == (char *)sub_1800C28C0 )
        {
          sub_1800C28C0(v26, (__int64)a4);
        }
        else if ( (char *)v23 == (char *)sub_180017450 )
        {
          sub_180017450(v26, (__int64)a4, v22);
        }
        else if ( (char *)v23 == (char *)sub_180011110 )
        {
          sub_180011110(v26, (__int64)a4, v22, (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v25);
        }
        else
        {
          v23(v26, a4, v22, v25);
        }
      }
      v9 = 0;
      sub_1800CA7D0(&v26);
      sub_1800CA7D0(&v27);
      sub_1800B27BC(&v25);
    }
    sub_180008184((__int64 *)&v28);
  }
  sub_180008184((__int64 *)ppvOut);
  return v9;
}
