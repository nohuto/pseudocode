/*
 * XREFs of sub_18037A1C8 @ 0x18037A1C8
 * Callers:
 *     sub_1803795CC @ 0x1803795CC (sub_1803795CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_18037A1C8(_QWORD *a1, int a2, __int64 *a3)
{
  const WCHAR *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  int v8; // edi
  __int64 v9; // rdx
  _DWORD *v10; // rdx
  void *v11; // rbx
  __int64 v12; // rdx
  _QWORD *v13; // r8
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  int v18; // [rsp+88h] [rbp+38h] BYREF
  int v19; // [rsp+90h] [rbp+40h] BYREF
  int v20; // [rsp+98h] [rbp+48h] BYREF

  v18 = a2;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)*a3 + 64LL))(*a3, &v18) >= 0 )
  {
    if ( (_BYTE)v18 )
    {
      v5 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 72LL))(*a3);
      if ( CompareStringOrdinal(v5, -1, L"Microsoft.Windows.Desktop", -1, 1) != 2 )
      {
        v6 = *a3;
        pv = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 72LL))(v6);
        if ( (int)sub_1800C58B0((__int64)&pv, v7, 0xFFFFFFFFFFFFFFFFuLL) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)*a3 + 312LL))(*a3, &v19) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)*a3 + 328LL))(*a3, &v20) >= 0 )
        {
          v8 = v19 != 0;
          if ( (unsigned int)(v20 - 1) <= 0xFFFFFFFD )
            v8 |= 2u;
          v9 = a1[5];
          if ( v9 != a1[7] || (int)sub_1805C9B7C(a1 + 4, v9 + 1) >= 0 )
          {
            v10 = (_DWORD *)(a1[4] + 4 * a1[5]++);
            if ( v10 )
              *v10 = v8;
            v11 = pv;
            pv = 0LL;
            v17 = 0LL;
            v16 = 0LL;
            v12 = a1[1];
            if ( v12 == a1[3] && (int)sub_18051ECDC(a1, v12 + 1) < 0 )
            {
              CoTaskMemFree(v11);
            }
            else
            {
              v13 = (_QWORD *)(*a1 + 8 * a1[1]++);
              if ( v13 )
                *v13 = v11;
            }
          }
        }
        sub_1800C57DC((__int64)&pv);
      }
    }
  }
  sub_180008184(a3);
  return 1LL;
}
