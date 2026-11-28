/*
 * XREFs of sub_180512B8C @ 0x180512B8C
 * Callers:
 *     sub_18051216C @ 0x18051216C (sub_18051216C.c)
 *     sub_180513874 @ 0x180513874 (sub_180513874.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180512954 @ 0x180512954 (sub_180512954.c)
 */

__int64 __fastcall sub_180512B8C(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  HRESULT Service; // eax
  unsigned __int32 v9; // ebx
  void *v10; // rdi
  int v11; // eax
  __int64 v12; // rcx
  int v13; // edx
  void *ppvOut[2]; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v17; // [rsp+60h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
  ppvOut[0] = 0LL;
  sub_1800CA7D0((__int64 *)ppvOut);
  Service = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F4C58, &stru_1805F4C58, ppvOut);
  v9 = Service;
  if ( Service >= 0 )
  {
    v18 = 0LL;
    v10 = ppvOut[0];
    sub_180008184(&v18);
    v11 = (*(__int64 (__fastcall **)(void *, __int64 *, _DWORD *, __int64 *))(*(_QWORD *)v10 + 64LL))(
            v10,
            &qword_180608918,
            dword_1806D32C0,
            &v18);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v11 = sub_180512954(v12, a2, &v17);
      v9 = v11;
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v18 + 40LL))(v18, v17, a3);
        v9 = v11;
        if ( v11 >= 0 )
        {
          v11 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v18)(v18, dword_1805FD660, a4);
          v9 = v11;
          if ( v11 >= 0 )
          {
LABEL_12:
            sub_180008184(&v18);
            goto LABEL_13;
          }
          v13 = 571;
        }
        else
        {
          v13 = 570;
        }
      }
      else
      {
        v13 = 569;
      }
    }
    else
    {
      v13 = 566;
    }
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v11);
    goto LABEL_12;
  }
  sub_1800E45D0((int)retaddr, 563, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", Service);
LABEL_13:
  sub_1800CA7D0((__int64 *)ppvOut);
  return v9;
}
