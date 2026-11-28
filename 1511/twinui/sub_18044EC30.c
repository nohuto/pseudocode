/*
 * XREFs of sub_18044EC30 @ 0x18044EC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18044D4E8 @ 0x18044D4E8 (sub_18044D4E8.c)
 *     sub_18044E0C8 @ 0x18044E0C8 (sub_18044E0C8.c)
 *     sub_180566A3C @ 0x180566A3C (sub_180566A3C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18044EC30(__int64 a1, HWND a2)
{
  int v3; // r9d
  int v4; // edx
  volatile signed __int32 **v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  HWND v10; // rdi
  _QWORD *v11; // rax
  int v12; // eax
  int v13; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  _QWORD *v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF
  __int64 *v17; // [rsp+60h] [rbp+18h]

  *(_QWORD *)(a1 + 176) = a2;
  if ( !SetPropW(a2, L"CrossProcessParentHWND", *(HANDLE *)(a1 + 104)) )
  {
    v4 = 320;
    return sub_180047FCC((int)retaddr, v4, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v3);
  }
  if ( !SetPropW(*(HWND *)(a1 + 104), L"CrossProcessChildHWND", *(HANDLE *)(a1 + 176)) )
  {
    v4 = 321;
    return sub_180047FCC((int)retaddr, v4, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v3);
  }
  if ( *(_QWORD *)(a1 + 168) )
  {
    v15 = 0LL;
    v17 = &v16;
    v6 = (volatile signed __int32 **)sub_180034DFC(&v16, (_QWORD *)(a1 + 168));
    v7 = sub_18044D4E8(v6, (__int64 *)&v15);
    v8 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 326, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v7);
      sub_180008184((__int64 *)&v15);
      return v8;
    }
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v15 + 24LL))(v15, *(_QWORD *)(a1 + 176));
    sub_180008184((__int64 *)&v15);
  }
  v9 = *(_QWORD *)(a1 + 104);
  v10 = *(HWND *)(a1 + 176);
  v11 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v15 = v11;
  if ( v11 )
  {
    *v11 = off_18068E7B0;
    v11[1] = v9;
  }
  v12 = sub_180566A3C((PVOID)(a1 + 192), v10);
  v8 = v12;
  if ( v12 < 0 )
  {
    v13 = 331;
LABEL_15:
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v12);
    return v8;
  }
  v12 = sub_18044E0C8(a1 - 8, *(HWND *)(a1 + 176));
  v8 = v12;
  if ( v12 < 0 )
  {
    v13 = 333;
    goto LABEL_15;
  }
  return 0LL;
}
