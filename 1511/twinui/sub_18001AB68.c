/*
 * XREFs of sub_18001AB68 @ 0x18001AB68
 * Callers:
 *     sub_18001A620 @ 0x18001A620 (sub_18001A620.c)
 * Callees:
 *     sub_18001B150 @ 0x18001B150 (sub_18001B150.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001AB68(__int64 a1, __int64 *a2, __int64 **a3, tagRECT *a4)
{
  tagRECT *v4; // rsi
  __int64 v7; // rax
  unsigned int v8; // r15d
  int v9; // eax
  unsigned int v10; // ebx
  HRGN v11; // rbx
  __int64 v12; // rdi
  void (__fastcall *v13)(__int64, RECT *); // rsi
  HRGN v14; // rax
  HRGN v15; // rdi
  unsigned __int64 v16; // r13
  int v17; // r14d
  __int64 v19; // rdx
  HRGN v20; // rax
  HRGN v21; // rsi
  tagRECT rc; // [rsp+28h] [rbp-48h] BYREF
  RECT rect; // [rsp+38h] [rbp-38h] BYREF
  RECT v25; // [rsp+48h] [rbp-28h] BYREF
  RECT v26; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = a4;
  SetRectEmpty(a4);
  v7 = *a2;
  v8 = 0;
  *(_QWORD *)&rect.left = 0LL;
  *(_QWORD *)&rect.right = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, RECT *))(v7 + 88))(a2, &rect);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *(_QWORD *)&rc.left = 0LL;
    *(_QWORD *)&rc.right = 0LL;
    v11 = CreateRectRgnIndirect(&rect);
    if ( !v11 )
      return (unsigned int)sub_180047FCC(retaddr, 231LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp");
    if ( a3[1] )
    {
      v12 = **a3;
      v13 = *(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v12 + 56LL);
      if ( (char *)v13 == (char *)sub_18001B150 )
        sub_18001B150(v12, &v25);
      else
        v13(**a3, &v25);
      v14 = CreateRectRgnIndirect(&v25);
      v15 = v14;
      if ( !v14 )
      {
        v19 = 240LL;
        goto LABEL_26;
      }
      v16 = 1LL;
      v17 = CombineRgn(v11, v11, v14, 4);
      if ( v17 != 1 )
      {
        while ( v17 && v16 < (unsigned __int64)a3[1] )
        {
          (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)(*a3)[v16] + 56LL))((*a3)[v16], &v26);
          v20 = CreateRectRgnIndirect(&v26);
          v21 = v20;
          if ( !v20 )
          {
            v8 = sub_180047FCC(retaddr, 249LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp");
            goto LABEL_23;
          }
          v17 = CombineRgn(v11, v11, v20, 4);
          DeleteObject(v21);
          ++v16;
          if ( v17 == 1 )
            goto LABEL_22;
        }
      }
      if ( v17 != 2 )
      {
LABEL_22:
        v8 = -2147019873;
        sub_1800E45D0(retaddr, 254LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", 2147947423LL);
LABEL_23:
        DeleteObject(v15);
        goto LABEL_14;
      }
      DeleteObject(v15);
      v4 = a4;
    }
    if ( GetRgnBox(v11, &rc) )
    {
      CopyRect(v4, &rc);
LABEL_14:
      DeleteObject(v11);
      return v8;
    }
    v19 = 257LL;
LABEL_26:
    v8 = sub_180047FCC(retaddr, v19, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp");
    goto LABEL_14;
  }
  sub_1800E45D0(retaddr, 224LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v9);
  return v10;
}
