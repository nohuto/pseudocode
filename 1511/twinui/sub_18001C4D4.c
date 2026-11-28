/*
 * XREFs of sub_18001C4D4 @ 0x18001C4D4
 * Callers:
 *     sub_18001BC70 @ 0x18001BC70 (sub_18001BC70.c)
 * Callees:
 *     sub_18001C7DC @ 0x18001C7DC (sub_18001C7DC.c)
 *     sub_18004B48C @ 0x18004B48C (sub_18004B48C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C769C @ 0x1800C769C (sub_1800C769C.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001C4D4(
        unsigned int *a1,
        const WCHAR **a2,
        __int64 *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        int *a8)
{
  __int64 v12; // rax
  __int64 result; // rax
  __int64 v14; // rdi
  const WCHAR *v15; // r14
  unsigned int v16; // esi
  int v17; // r15d
  int v18; // r12d
  int v19; // r13d
  _DWORD *v20; // rbx
  __int64 v21; // rax
  int v22; // [rsp+38h] [rbp-D0h]
  int v23; // [rsp+3Ch] [rbp-CCh] BYREF
  int v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+44h] [rbp-C4h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  int v28; // [rsp+50h] [rbp-B8h]
  int v29; // [rsp+54h] [rbp-B4h] BYREF
  int v30; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v31[32]; // [rsp+68h] [rbp-A0h] BYREF
  int *v32; // [rsp+88h] [rbp-80h]
  int v33; // [rsp+90h] [rbp-78h]
  int v34; // [rsp+94h] [rbp-74h]
  _BYTE v35[16]; // [rsp+98h] [rbp-70h] BYREF
  int *v36; // [rsp+A8h] [rbp-60h]
  __int64 v37; // [rsp+B0h] [rbp-58h]
  int *v38; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  int *v40; // [rsp+C8h] [rbp-40h]
  __int64 v41; // [rsp+D0h] [rbp-38h]
  int *v42; // [rsp+D8h] [rbp-30h]
  __int64 v43; // [rsp+E0h] [rbp-28h]
  int *v44; // [rsp+E8h] [rbp-20h]
  __int64 v45; // [rsp+F0h] [rbp-18h]
  int *v46; // [rsp+F8h] [rbp-10h]
  __int64 v47; // [rsp+100h] [rbp-8h]

  v12 = sub_1800C769C();
  result = sub_1800C8618(v12);
  if ( (_BYTE)result )
  {
    v14 = *a3;
    v15 = *a2;
    v16 = *a1;
    v17 = *a8;
    v18 = *a7;
    v19 = *a6;
    v22 = *a5;
    v28 = *a4;
    sub_1800C769C();
    result = sub_1800C769C();
    v20 = *(_DWORD **)(result + 8);
    if ( *v20 > 5u )
    {
      result = sub_18010E4F4(*(_QWORD *)(result + 8), 0x200000000000LL);
      if ( (_BYTE)result )
      {
        v34 = 0;
        v30 = sub_18001C7DC(v16);
        v33 = 4;
        v32 = &v30;
        v21 = sub_18004B48C(v15);
        sub_1800C7728(v35, v21);
        v24 = v14;
        v36 = &v24;
        v26 = v28;
        v38 = &v26;
        v23 = v22;
        v40 = &v23;
        v42 = &v25;
        v44 = &v27;
        v46 = &v29;
        v37 = 4LL;
        v39 = 4LL;
        v41 = 4LL;
        v25 = v19;
        v43 = 4LL;
        v27 = v18;
        v45 = 4LL;
        v29 = v17;
        v47 = 4LL;
        return sub_1800AEDB0(v20, &unk_18065102F, 0LL, 0LL, 10, v31);
      }
    }
  }
  return result;
}
