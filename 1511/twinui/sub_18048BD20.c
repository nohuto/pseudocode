/*
 * XREFs of sub_18048BD20 @ 0x18048BD20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9578 @ 0x1800D9578 (sub_1800D9578.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DD4F8 @ 0x1801DD4F8 (sub_1801DD4F8.c)
 *     sub_1801DD538 @ 0x1801DD538 (sub_1801DD538.c)
 */

__int64 __fastcall sub_18048BD20(__int64 a1, __int64 a2, int a3)
{
  HRESULT Pointer; // edi
  _RTL_CRITICAL_SECTION *v7; // r12
  LPVOID v8; // rdi
  __int64 v9; // rsi
  int v10; // eax
  int v12; // [rsp+30h] [rbp-10h] BYREF
  _DWORD v13[3]; // [rsp+34h] [rbp-Ch] BYREF
  int v14; // [rsp+90h] [rbp+50h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+58h] BYREF

  if ( (unsigned int)(a3 - 13) <= 1 )
  {
    Pointer = 0;
    if ( *(_BYTE *)(a1 + 68)
      || (InitOnceExecuteOnce((PINIT_ONCE)(a1 + 48), (PINIT_ONCE_FN)sub_180145C60, (PVOID)(a1 - 128), 0LL),
          *(_BYTE *)(a1 + 68)) )
    {
      v7 = (_RTL_CRITICAL_SECTION *)(a1 + 88);
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 88));
      if ( *(_QWORD *)(a1 + 32) )
        goto LABEL_10;
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      Pointer = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
      if ( Pointer >= 0 )
      {
        v8 = ppv;
        sub_180008184((__int64 *)(a1 + 32));
        Pointer = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64))(*(_QWORD *)v8 + 24LL))(
                    v8,
                    &stru_1805F0340,
                    &stru_1805F0350,
                    a1 + 32);
      }
      sub_180008184((__int64 *)&ppv);
      if ( Pointer >= 0 )
      {
LABEL_10:
        v9 = a1 - 128;
        sub_1801DD538(v9, a2, &v14, &v12, v13, &ppv);
        if ( a3 == 6 && v14 || a3 == 14 && (_DWORD)ppv || a3 == 5 && (_DWORD)ppv )
          Pointer = -2147467260;
        if ( Pointer >= 0 )
        {
          v10 = sub_1801DD4F8(v9, a3, v12);
          Pointer = (unsigned int)sub_1800D9578(v9, a2, v10).Pointer;
        }
      }
      LeaveCriticalSection(v7);
    }
    else
    {
      return 1;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Pointer;
}
