/*
 * XREFs of sub_1802A27E8 @ 0x1802A27E8
 * Callers:
 *     sub_1802A2480 @ 0x1802A2480 (sub_1802A2480.c)
 *     sub_1802A3654 @ 0x1802A3654 (sub_1802A3654.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A27E8(__int64 a1, char a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  int v6; // edx
  LPVOID v7; // rdi
  _QWORD *v8; // r14
  unsigned int v9; // ebp
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  LPVOID ppv; // [rsp+70h] [rbp+18h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = ppv;
    v8 = (_QWORD *)(a1 + 368);
    sub_180008184((__int64 *)(a1 + 368));
    v4 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64))(*(_QWORD *)v7 + 24LL))(
           v7,
           &stru_1805F6BB8,
           &stru_1805F6BC8,
           a1 + 368);
    v5 = v4;
    if ( v4 >= 0 )
    {
      if ( !a2 || *(_DWORD *)(a1 + 360) )
      {
        v9 = *(_DWORD *)(a1 + 360);
        if ( v9 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v8 + 32LL))(*v8, v9);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 556;
            goto LABEL_12;
          }
          *(_DWORD *)(a1 + 360) = 0;
        }
      }
      else
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*v8 + 24LL))(
               *v8,
               a1,
               15LL,
               a1 + 360);
        v5 = v4;
        if ( v4 < 0 )
        {
          v6 = 552;
          goto LABEL_12;
        }
      }
      v5 = 0;
      goto LABEL_15;
    }
    v6 = 548;
  }
  else
  {
    v6 = 547;
  }
LABEL_12:
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp", v4);
LABEL_15:
  sub_180008184((__int64 *)&ppv);
  return v5;
}
