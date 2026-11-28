/*
 * XREFs of sub_18050F484 @ 0x18050F484
 * Callers:
 *     sub_18050F250 @ 0x18050F250 (sub_18050F250.c)
 *     sub_180510BD8 @ 0x180510BD8 (sub_180510BD8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050D858 @ 0x18050D858 (sub_18050D858.c)
 */

__int64 __fastcall sub_18050F484(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  void *v10; // rdi
  int v11; // eax
  int v12; // edx
  __int64 *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 *v18; // [rsp+40h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v8 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F4C58, &stru_1805F4C58, &ppvOut);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v18 = 0LL;
    v10 = ppvOut;
    sub_180008184((__int64 *)&v18);
    v11 = (*(__int64 (__fastcall **)(void *, __int64 *, _DWORD *, __int64 **))(*(_QWORD *)v10 + 64LL))(
            v10,
            &qword_1806088D8,
            dword_1806D32C0,
            &v18);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v13 = v18;
      v15 = (unsigned int)sub_18050D858(*v18, a3);
      v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v14 + 40))(v13, a2, v15);
      v9 = v11;
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD *))*v18)(v18, dword_1805FD660, a4);
        v9 = v11;
        if ( v11 >= 0 )
        {
LABEL_10:
          sub_180008184((__int64 *)&v18);
          goto LABEL_11;
        }
        v12 = 1537;
      }
      else
      {
        v12 = 1536;
      }
    }
    else
    {
      v12 = 1533;
    }
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v11);
    goto LABEL_10;
  }
  sub_1800E45D0((int)retaddr, 1530, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v8);
LABEL_11:
  sub_1800CA7D0((__int64 *)&ppvOut);
  return v9;
}
