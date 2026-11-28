/*
 * XREFs of sub_18021F038 @ 0x18021F038
 * Callers:
 *     sub_18021D210 @ 0x18021D210 (sub_18021D210.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D330 @ 0x18010D330 (sub_18010D330.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18021F038(__int64 a1, const WCHAR *a2, char a3, int a4)
{
  __int64 v6; // rax
  _DWORD *v7; // rdi
  int v8; // r10d
  const GUID *v9; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-39h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-19h]
  int v13; // [rsp+68h] [rbp-11h]
  int v14; // [rsp+6Ch] [rbp-Dh]
  const WCHAR *v15[3]; // [rsp+70h] [rbp-9h] BYREF
  int v16; // [rsp+88h] [rbp+Fh]
  int v17; // [rsp+8Ch] [rbp+13h]
  int *v18; // [rsp+90h] [rbp+17h]
  int v19; // [rsp+98h] [rbp+1Fh]
  int v20; // [rsp+9Ch] [rbp+23h]
  char v21; // [rsp+F0h] [rbp+77h] BYREF
  int v22; // [rsp+F8h] [rbp+7Fh] BYREF

  v22 = a4;
  v21 = a3;
  sub_18010D330(a1);
  v6 = *(_QWORD *)(a1 + 48);
  v7 = *(_DWORD **)(v6 + 40);
  if ( *v7 > 5u && sub_18010E4F4(*(_QWORD *)(v6 + 40), 0x400000000000LL) )
  {
    v14 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v13 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    sub_1800C7728(v15, a2);
    v17 = 0;
    v20 = 0;
    v18 = &v22;
    v15[2] = (const WCHAR *)&v21;
    v16 = 1;
    v19 = v8;
    v9 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v7,
      byte_180641806,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v9,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  }
  sub_1800AF01C(a1);
}
