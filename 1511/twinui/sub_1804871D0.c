/*
 * XREFs of sub_1804871D0 @ 0x1804871D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042BE58 @ 0x18042BE58 (sub_18042BE58.c)
 *     sub_180596898 @ 0x180596898 (sub_180596898.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804871D0(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  int v8; // edx
  int Window; // eax
  int v10; // edx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  HWND phwnd[3]; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF

  phwnd[1] = (HWND)-2LL;
  ppv = 0LL;
  sub_18012B434((volatile signed __int32 **)&ppv);
  v6 = CoCreateInstance(&stru_1806A69D0, 0LL, 1u, &stru_1805EEB80, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, a2);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 781;
      goto LABEL_5;
    }
    v12 = 0LL;
    Window = sub_18042BE58(&ppv, &v12);
    v7 = Window;
    if ( Window >= 0 )
    {
      Window = IUnknown_GetWindow(*(IUnknown **)(a1 + 1432), phwnd);
      v7 = Window;
      if ( Window >= 0 )
      {
        Window = sub_180596898(phwnd[0], v12, a3);
        v7 = Window;
        if ( Window >= 0 )
        {
          v7 = 0;
          goto LABEL_14;
        }
        v10 = 786;
      }
      else
      {
        v10 = 785;
      }
    }
    else
    {
      v10 = 783;
    }
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", Window);
LABEL_14:
    sub_180008184(&v12);
    goto LABEL_15;
  }
  v8 = 780;
LABEL_5:
  sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v6);
LABEL_15:
  sub_18012B434((volatile signed __int32 **)&ppv);
  return v7;
}
