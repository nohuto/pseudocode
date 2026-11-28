/*
 * XREFs of sub_1800C8F70 @ 0x1800C8F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C8F70(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r12
  unsigned int v6; // ebx
  int v8; // [rsp+78h] [rbp+48h] BYREF
  __int64 v9; // [rsp+80h] [rbp+50h] BYREF
  __int64 v10; // [rsp+88h] [rbp+58h] BYREF

  v9 = 0LL;
  sub_1800CA7D0(&v9);
  v8 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &riid,
         &v9);
  if ( (unsigned __int8)sub_180133AB4(&v8, L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", 259LL) )
  {
    if ( a1 == 56 )
      v4 = 0LL;
    else
      v4 = a1 + 56;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, v4, a1 + 176);
  }
  if ( (unsigned __int8)sub_180133AB4(&v8, L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", 265LL) )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v8 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &unk_1805F1D78,
           &unk_1805F1D88,
           &v10);
    if ( v8 >= 0 )
    {
      if ( a1 == 56 )
        v5 = 0LL;
      else
        v5 = a1 + 72;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v5, a1 + 180);
    }
    sub_180008184(&v10);
  }
  if ( (unsigned __int8)sub_180133AB4(&v8, L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", 276LL) )
  {
    sub_1800CA7D0(a1 + 184);
    v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))v9)(v9, &stru_1805F6B00, a1 + 184);
  }
  if ( (unsigned __int8)sub_180133AB4(&v8, L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", 281LL) )
  {
    sub_1800CE624(a1 + 192);
    v8 = (*(__int64 (__fastcall **)(__int64, const GUID *, void *, __int64))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805F0370,
           &unk_1805F1D68,
           a1 + 192);
  }
  if ( (unsigned __int8)sub_180133AB4(&v8, L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", 286LL) )
  {
    sub_180008184((__int64 *)(a1 + 200));
    v6 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805F0340,
           &stru_1805F0350,
           a1 + 200);
  }
  else
  {
    v6 = v8;
  }
  sub_1800CA7D0(&v9);
  return v6;
}
