/*
 * XREFs of sub_1800AEBFC @ 0x1800AEBFC
 * Callers:
 *     sub_1800A5634 @ 0x1800A5634 (sub_1800A5634.c)
 *     sub_1800AC2A0 @ 0x1800AC2A0 (sub_1800AC2A0.c)
 *     sub_1800AF4D0 @ 0x1800AF4D0 (sub_1800AF4D0.c)
 *     sub_18013F7AC @ 0x18013F7AC (sub_18013F7AC.c)
 *     sub_1801456C0 @ 0x1801456C0 (sub_1801456C0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800AEBFC(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  HRESULT Instance; // eax
  unsigned __int32 v8; // edi
  int v9; // eax
  __int64 v10; // rsi
  LPVOID v11; // rsi
  __int64 v13; // rdx
  LPVOID ppv[2]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF

  v16 = a1;
  ppv[1] = (LPVOID)-2LL;
  ppv[0] = 0LL;
  Instance = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, ppv);
  v8 = Instance;
  if ( Instance < 0 )
  {
    sub_1800E45D0(retaddr, 245LL, "shell\\twinui\\experiencemanagers\\lib\\utils.cpp", (unsigned int)Instance);
    goto LABEL_7;
  }
  v16 = 0LL;
  v9 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64 *))(*(_QWORD *)ppv[0] + 24LL))(
         ppv[0],
         &stru_1805EF420,
         &stru_1805EF430,
         &v16);
  v8 = v9;
  if ( v9 < 0 )
  {
    v13 = 249LL;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, a3, a2, a4);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v8 = 0;
      goto LABEL_5;
    }
    v13 = 250LL;
  }
  sub_1800E45D0(retaddr, v13, "shell\\twinui\\experiencemanagers\\lib\\utils.cpp", (unsigned int)v9);
LABEL_5:
  v10 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_7:
  v11 = ppv[0];
  if ( ppv[0] )
  {
    ppv[0] = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v8;
}
