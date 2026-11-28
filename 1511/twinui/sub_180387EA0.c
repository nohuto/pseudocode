/*
 * XREFs of sub_180387EA0 @ 0x180387EA0
 * Callers:
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 *     sub_18037DDFC @ 0x18037DDFC (sub_18037DDFC.c)
 *     sub_18037DEE0 @ 0x18037DEE0 (sub_18037DEE0.c)
 *     sub_18037E8D0 @ 0x18037E8D0 (sub_18037E8D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C1C0 @ 0x18004C1C0 (sub_18004C1C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803878F0 @ 0x1803878F0 (sub_1803878F0.c)
 */

__int64 __fastcall sub_180387EA0(__int64 a1, __int64 a2)
{
  int v4; // esi
  const WCHAR *v5; // rax
  __int64 v6; // rbx
  int v7; // r15d
  int v8; // r15d
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h] BYREF
  __int64 v13; // [rsp+58h] [rbp-8h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int v15; // [rsp+B0h] [rbp+50h] BYREF
  int v16; // [rsp+B8h] [rbp+58h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 144LL))(a2, &v15);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 160LL))(a2, &v16);
    if ( v4 >= 0 )
    {
      v4 = sub_18004C1C0(
             v15,
             v16,
             *(_DWORD *)(a1 + 24),
             *(unsigned int *)(a1 + 32),
             *(_BYTE *)(a1 + 36),
             v15 - 4 > 1,
             &v13);
      if ( v4 >= 0 )
      {
        v5 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
        v4 = SHStrDupW(v5, &ppwsz);
        if ( v4 >= 0 )
        {
          v14 = *(_QWORD *)(a1 + 8);
          v10 = *(_QWORD *)a1;
          sub_1803878F0(&v12, &v10, &v14, &ppwsz, &v15, (_DWORD *)(a1 + 32), (_DWORD *)(a1 + 24));
          v6 = v12;
          if ( v12 )
          {
            v10 = 0LL;
            sub_180008184(&v10);
            v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 168LL))(a2, &v10);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v14);
              if ( v4 >= 0 )
              {
                v7 = *(_DWORD *)(a1 + 28);
                v8 = (_BYTE)v14 ? v7 | 8 : v7 | 4;
                v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64, int, __int64))(**(_QWORD **)(a1 + 16) + 48LL))(
                       *(_QWORD *)(a1 + 16),
                       a2,
                       v10,
                       v15,
                       v13,
                       v8,
                       v6);
                if ( v4 >= 0 )
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 512LL))(a2, 0LL);
              }
            }
            sub_180008184(&v10);
          }
          else
          {
            v4 = -2147024882;
            CoTaskMemFree(ppwsz);
          }
          if ( v6 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
    }
  }
  return (unsigned int)v4;
}
