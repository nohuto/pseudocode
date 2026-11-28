/*
 * XREFs of sub_18039F8E0 @ 0x18039F8E0
 * Callers:
 *     sub_18039FCE0 @ 0x18039FCE0 (sub_18039FCE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 *     sub_180396170 @ 0x180396170 (sub_180396170.c)
 *     sub_18039F60C @ 0x18039F60C (sub_18039F60C.c)
 *     sub_18039F7F4 @ 0x18039F7F4 (sub_18039F7F4.c)
 *     sub_18039FD6C @ 0x18039FD6C (sub_18039FD6C.c)
 *     sub_18039FE80 @ 0x18039FE80 (sub_18039FE80.c)
 *     sub_1803A00B4 @ 0x1803A00B4 (sub_1803A00B4.c)
 *     sub_1803A0118 @ 0x1803A0118 (sub_1803A0118.c)
 *     sub_1803A02D8 @ 0x1803A02D8 (sub_1803A02D8.c)
 */

__int64 __fastcall sub_18039F8E0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *),
        unsigned int a3,
        _QWORD *a4)
{
  __int64 v5; // rsi
  int v7; // r14d
  __int64 (__fastcall **v8)(_QWORD, _DWORD *, __int64 *); // rax
  __int64 v9; // rdi
  const unsigned __int16 *v10; // rdi
  unsigned int v11; // r10d
  int v12; // ebx
  __int64 v13; // rcx
  char v14; // r12
  struct DirectUI::Element *v15; // rax
  unsigned int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rcx
  void (__fastcall ***v19)(_QWORD); // rdi
  __int64 v20; // rax
  __int64 v21; // r12
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // r10
  unsigned int v26; // [rsp+30h] [rbp-30h] BYREF
  int v27; // [rsp+34h] [rbp-2Ch] BYREF
  int v28; // [rsp+38h] [rbp-28h] BYREF
  struct DirectUI::Element *v29; // [rsp+40h] [rbp-20h] BYREF
  __int64 v30; // [rsp+48h] [rbp-18h] BYREF
  LPCWCH lpString1[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v32; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v33; // [rsp+B0h] [rbp+50h]
  _QWORD *v34; // [rsp+B8h] [rbp+58h]

  v34 = a4;
  v33 = a3;
  v5 = 0LL;
  *a4 = 0LL;
  v7 = sub_180396170((unsigned int *)(a1 + 24));
  if ( v7 >= 0 )
  {
    v8 = *a2;
    v30 = 0LL;
    v7 = (*v8)(a2, dword_1806219A8, &v30);
    if ( v7 < 0 )
      goto LABEL_28;
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 64LL))(v30, &v26);
    if ( v7 < 0 )
      goto LABEL_28;
    v7 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v30 + 104LL))(v30, &v28, &v27);
    if ( v7 < 0 )
      goto LABEL_28;
    v9 = v30;
    lpString1[0] = 0LL;
    CoTaskMemFree(0LL);
    (*(void (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v9 + 24LL))(v9, lpString1);
    v10 = (const unsigned __int16 *)sub_1803A00B4(a1, v26);
    if ( !v10 )
    {
      v7 = -2147024809;
LABEL_27:
      CoTaskMemFree((LPVOID)lpString1[0]);
LABEL_28:
      sub_180008184(&v30);
      return (unsigned int)v7;
    }
    v12 = 2;
    if ( v11 == 2 && !*(_DWORD *)(a1 + 48) )
    {
      if ( CompareStringOrdinal(lpString1[0], -1, L"Microsoft.Windows.Desktop", -1, 1) == 2 )
      {
        v14 = 1;
        v32 = 0;
        v29 = 0LL;
        goto LABEL_12;
      }
      v11 = v26;
    }
    v14 = 0;
    v32 = 0;
    v15 = (struct DirectUI::Element *)sub_18039FE80(a1, v11, v28, v27, (__int64)&v32);
    v29 = v15;
    if ( v15 )
    {
LABEL_18:
      v7 = sub_1803A02D8(a1, a2, v33, v15);
      DirectUI::Element::EndDefer(v29, v32);
      if ( v7 < 0 )
      {
        DirectUI::Element::Destroy(v29, 0);
      }
      else
      {
        if ( !v14 )
        {
          v20 = sub_18039F60C((__int64)v29);
          v21 = v20;
          if ( v20 )
          {
            if ( a1 )
              v5 = a1 + 8;
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, v5);
            v23 = sub_1803A0118(v22, v26, *(unsigned int *)(a1 + 48));
            (*(void (__fastcall **)(__int64, _QWORD))(v24 + 32))(v21, (unsigned int)(v23 + 1));
          }
        }
        *v34 = v29;
      }
      goto LABEL_27;
    }
LABEL_12:
    if ( v26 != 3 )
      v12 = v26 - 1 <= 1;
    v16 = sub_18004C034(v13, v12);
    v7 = sub_18039F7F4(v16, v10, v17, 0LL, &v32, &v29);
    if ( v7 < 0 )
      goto LABEL_27;
    if ( v14 )
      sub_18039FD6C(v18, v29);
    v19 = (void (__fastcall ***)(_QWORD))sub_180309F88((__int64)v29);
    (**v19)(v19);
    v15 = v29;
    goto LABEL_18;
  }
  return (unsigned int)v7;
}
