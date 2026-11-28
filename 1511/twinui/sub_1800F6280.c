/*
 * XREFs of sub_1800F6280 @ 0x1800F6280
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F6280(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r15
  int v8; // eax
  __int64 v9; // rdi
  HRESULT Service; // eax
  int v11; // edx
  __int64 v12; // r15
  int v13; // edx
  __int64 v14[2]; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  IUnknown *punk; // [rsp+80h] [rbp+40h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF

  if ( (unsigned int)sub_18013CE34(a1) )
  {
    v17 = 0LL;
    sub_1800CA7D0(&v17);
    v8 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &guidService,
           &stru_1805F6B00,
           &v17);
    v5 = v8;
    if ( v8 >= 0 )
    {
      punk = 0LL;
      v9 = v17;
      sub_180008184((__int64 *)&punk);
      Service = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const IID *, IUnknown **))(*(_QWORD *)v9 + 72LL))(
                  v9,
                  0LL,
                  &stru_1805F6A78,
                  &stru_1805F6A88,
                  &punk);
      v5 = Service;
      if ( Service >= 0 )
      {
        sub_1800CE624((__int64 *)(a1 + 160));
        Service = IUnknown_QueryService(punk, &stru_1805F6A48, &stru_1805F6F48, (void **)(a1 + 160));
        v5 = Service;
        if ( Service >= 0 )
        {
          if ( a1 == 16 )
            v12 = 0LL;
          else
            v12 = a1 + 72;
          Service = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 160) + 24LL))(
                      *(_QWORD *)(a1 + 160),
                      v12,
                      a1 + 148);
          v5 = Service;
          if ( Service >= 0 )
          {
            sub_180008184((__int64 *)&punk);
            sub_1800CA7D0(&v17);
            goto LABEL_2;
          }
          v11 = 95;
        }
        else
        {
          v11 = 94;
        }
      }
      else
      {
        v11 = 92;
      }
      sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", Service);
      sub_180008184((__int64 *)&punk);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 90, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v8);
    }
    sub_1800CA7D0(&v17);
    return v5;
  }
LABEL_2:
  v14[0] = 0LL;
  sub_1800CA7D0(v14);
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &riid,
         v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 99;
LABEL_26:
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v4);
    goto LABEL_7;
  }
  if ( a1 == 16 )
    v6 = 0LL;
  else
    v6 = a1 + 80;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14[0] + 24LL))(v14[0], v6, a1 + 152);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 100;
    goto LABEL_26;
  }
  v5 = 0;
LABEL_7:
  sub_1800CA7D0(v14);
  return v5;
}
