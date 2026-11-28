/*
 * XREFs of sub_180017580 @ 0x180017580
 * Callers:
 *     sub_18013FB7C @ 0x18013FB7C (sub_18013FB7C.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001563C @ 0x18001563C (sub_18001563C.c)
 *     sub_18003C220 @ 0x18003C220 (sub_18003C220.c)
 *     sub_18003EA50 @ 0x18003EA50 (sub_18003EA50.c)
 *     sub_18004720C @ 0x18004720C (sub_18004720C.c)
 *     sub_18004B280 @ 0x18004B280 (sub_18004B280.c)
 *     sub_1800C707C @ 0x1800C707C (sub_1800C707C.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800C72E8 @ 0x1800C72E8 (sub_1800C72E8.c)
 *     sub_180111B70 @ 0x180111B70 (sub_180111B70.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180505610 @ 0x180505610 (sub_180505610.c)
 */

__int64 __fastcall sub_180017580(__int64 a1, void *a2, int a3, _QWORD *a4)
{
  void (__fastcall *v8)(_QWORD, __int64 *); // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // eax
  HRESULT v12; // eax
  __int64 v13; // rsi
  __int64 (__fastcall *v14)(void *, __int64); // rdi
  __int64 v16; // rdi
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // [rsp+20h] [rbp-E0h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v22[40]; // [rsp+30h] [rbp-D0h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  *a4 = 0LL;
  LODWORD(v20) = a3;
  ppvOut = a2;
  sub_18003C220(v22, a2, &ppvOut, &v20);
  sub_180008184((__int64 *)(a1 + 120));
  if ( a3 == 2 )
  {
    v20 = 0LL;
    v16 = *(_QWORD *)(a1 + 104);
    sub_180008184(&v20);
    v17 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v16 + 176LL))(v16, &unk_1805F11D0, &v20);
    if ( v17 >= 0 )
    {
      sub_180505610((IUnknown *)(a1 - 88));
      if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 80LL))(v20, 5LL) > 1 )
      {
        ppvOut = 0LL;
        sub_180008184((__int64 *)&ppvOut);
        v18 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, void **))(*(_QWORD *)a2 + 32LL))(
                a2,
                0LL,
                &unk_1805F0E38,
                &ppvOut);
        if ( v18 >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64, void *))(*(_QWORD *)v20 + 168LL))(v20, ppvOut) )
            sub_180006C98((__int64 *)(a1 + 120), &v20);
        }
        else
        {
          sub_180145174(retaddr, 689LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v18);
        }
        sub_180008184((__int64 *)&ppvOut);
      }
    }
    else
    {
      sub_180145174(retaddr, 677LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v17);
    }
    sub_180008184(&v20);
  }
  else
  {
    v8 = *(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 200) + 24LL);
    if ( (char *)v8 == (char *)sub_180111B70 )
      sub_180111B70(*(_QWORD *)(a1 + 200), &v20);
    else
      v8(*(_QWORD *)(a1 + 200), &v20);
    if ( (_DWORD)v20 != *(_DWORD *)(a1 + 92) )
    {
      if ( (int)dwmapi_138(96LL) >= 0 )
        dwmapi_140(96LL);
      LOBYTE(v9) = *(_BYTE *)(a1 + 96);
      v11 = sub_18004720C(*(_QWORD *)(a1 + 104), v9, v10, a4);
      if ( v11 < 0 )
        sub_180145174(retaddr, 716LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v11);
      sub_18001563C(a1 - 88, v20);
      ppvOut = 0LL;
      sub_18004B280(&ppvOut);
      v12 = IUnknown_QueryService(*(IUnknown **)(a1 - 80), &stru_180602DF0, &stru_1806110C0, &ppvOut);
      if ( v12 < 0 )
      {
        v19 = 721LL;
      }
      else
      {
        v13 = *(_QWORD *)(a1 + 104);
        v14 = *(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL);
        if ( (char *)v14 == (char *)sub_18003EA50 )
          v12 = sub_18003EA50(ppvOut, v13);
        else
          v12 = v14(ppvOut, v13);
        if ( v12 >= 0 )
          goto LABEL_13;
        v19 = 723LL;
      }
      sub_180145174(retaddr, v19, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v12);
LABEL_13:
      sub_18004B280(&ppvOut);
    }
  }
  sub_1800C719C(v22);
  v22[0] = off_1805FCEA0;
  sub_1800C707C(v22);
  return sub_1800C72E8(v22);
}
