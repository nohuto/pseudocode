/*
 * XREFs of sub_180486420 @ 0x180486420
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804790E8 @ 0x1804790E8 (sub_1804790E8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180486420(__int64 a1, HWND *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdi
  HRESULT Window; // eax
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *punk; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( *(_BYTE *)(a1 + 1424) )
  {
    v11 = 0LL;
    v3 = sub_1804790E8((_QWORD *)(a1 + 1392), &v11);
    v4 = v3;
    if ( v3 < 0 )
    {
      sub_1800E45D0((int)retaddr, 522, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v3);
LABEL_11:
      sub_180008184(&v11);
      return v4;
    }
    punk = 0LL;
    v5 = v11;
    sub_180008184((__int64 *)&punk);
    Window = (*(__int64 (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)v5 + 200LL))(
               v5,
               &stru_1806C9600,
               &punk);
    v4 = Window;
    if ( Window >= 0 )
    {
      Window = IUnknown_GetWindow(punk, a2);
      v4 = Window;
      if ( Window >= 0 )
      {
        v4 = 0;
        goto LABEL_10;
      }
      v7 = 526;
    }
    else
    {
      v7 = 525;
    }
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", Window);
LABEL_10:
    sub_180008184((__int64 *)&punk);
    goto LABEL_11;
  }
  return 0LL;
}
