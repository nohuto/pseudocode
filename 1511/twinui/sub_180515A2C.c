/*
 * XREFs of sub_180515A2C @ 0x180515A2C
 * Callers:
 *     sub_180514E20 @ 0x180514E20 (sub_180514E20.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805155B4 @ 0x1805155B4 (sub_1805155B4.c)
 */

__int64 __fastcall sub_180515A2C(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4, char a5)
{
  HRESULT Service; // eax
  unsigned __int32 v10; // ebx
  void *v11; // rdi
  int v12; // eax
  int v13; // edx
  int v14; // eax
  char v15; // dl
  void *ppvOut[3]; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  sub_1800B2868((__int64 *)(a1 + 8), (__int64)a2);
  sub_180008134((__int64 *)(a1 + 32), a3);
  sub_1800C08C0((__int64 *)(a1 + 40), a4);
  ppvOut[0] = 0LL;
  sub_1800CA7D0((__int64 *)ppvOut);
  Service = IUnknown_QueryService(a2, &guidService, &stru_1805F6B00, ppvOut);
  v10 = Service;
  if ( Service >= 0 )
  {
    v19 = 0LL;
    v11 = ppvOut[0];
    sub_180008184(&v19);
    v12 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, const IID *, __int64 *))(*(_QWORD *)v11 + 72LL))(
            v11,
            0LL,
            &stru_1805F6A78,
            &stru_1805F6A88,
            &v19);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 72LL))(v19, a1 + 48);
      v10 = v12;
      if ( v12 >= 0 )
      {
        *(_DWORD *)(a1 + 76) = MulDiv(*(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52), 15, 100);
        *(_DWORD *)(a1 + 80) = MulDiv(*(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52), 10, 100);
        v14 = MulDiv(*(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48), 33, 100);
        v15 = a5;
        *(_DWORD *)(a1 + 84) = v14;
        v12 = sub_1805155B4(a1, v15);
        v10 = v12;
        if ( v12 >= 0 )
        {
LABEL_10:
          sub_180008184(&v19);
          goto LABEL_11;
        }
        v13 = 103;
      }
      else
      {
        v13 = 97;
      }
    }
    else
    {
      v13 = 95;
    }
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp", v12);
    goto LABEL_10;
  }
  sub_1800E45D0((int)retaddr, 92, (int)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp", Service);
LABEL_11:
  sub_1800CA7D0((__int64 *)ppvOut);
  return v10;
}
