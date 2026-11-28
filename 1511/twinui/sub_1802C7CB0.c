/*
 * XREFs of sub_1802C7CB0 @ 0x1802C7CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C75F0 @ 0x1802C75F0 (sub_1802C75F0.c)
 *     sub_1802C81F8 @ 0x1802C81F8 (sub_1802C81F8.c)
 */

__int64 __fastcall sub_1802C7CB0(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  HRESULT v8; // eax
  void *v9; // rdi
  int v10; // eax
  int v11; // edx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v17; // [rsp+90h] [rbp+30h] BYREF
  void *ppv; // [rsp+98h] [rbp+38h] BYREF

  *a3 = 0LL;
  v5 = sub_1802C81F8();
  v6 = v5;
  if ( v5 >= 0 )
  {
    unknown_libname_1(&ppidl);
    v7 = SHGetIDListFromObject(a2, &ppidl);
    v6 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 63, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp", v7);
LABEL_14:
      sub_1800E4E50((void **)&ppidl);
      return v6;
    }
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v8 = SHBindToParent(ppidl, &stru_1806213E0, &ppv, &ppidlLast);
    v6 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 67, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp", v8);
LABEL_13:
      sub_180008184((__int64 *)&ppv);
      goto LABEL_14;
    }
    v17 = 0LL;
    sub_180008184(&v17);
    v9 = ppv;
    sub_180008184(&v17);
    v10 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, void *, _QWORD, __int64 *))(*(_QWORD *)v9 + 80LL))(
            v9,
            0LL,
            1LL,
            &ppidlLast,
            &unk_1806B48E0,
            0LL,
            &v17);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v15 = v17;
      v10 = sub_1802C75F0(a3, &v15);
      v6 = v10;
      if ( v10 >= 0 )
      {
LABEL_12:
        sub_180008184(&v17);
        goto LABEL_13;
      }
      v11 = 71;
    }
    else
    {
      v11 = 70;
    }
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp", v10);
    goto LABEL_12;
  }
  sub_1800E45D0((int)retaddr, 60, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp", v5);
  return v6;
}
