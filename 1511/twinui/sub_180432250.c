/*
 * XREFs of sub_180432250 @ 0x180432250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180437C68 @ 0x180437C68 (sub_180437C68.c)
 *     sub_18054B3D8 @ 0x18054B3D8 (sub_18054B3D8.c)
 *     sub_18054CF54 @ 0x18054CF54 (sub_18054CF54.c)
 *     sub_180571A9C @ 0x180571A9C (sub_180571A9C.c)
 *     sub_1805811EC @ 0x1805811EC (sub_1805811EC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180432250(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  void *v12; // rax
  int v14; // [rsp+20h] [rbp-30h]
  __int64 v15; // [rsp+20h] [rbp-30h]
  _QWORD v16[2]; // [rsp+40h] [rbp-10h] BYREF
  void *v17; // [rsp+90h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp+50h] BYREF
  HLOCAL hMem; // [rsp+A8h] [rbp+58h]

  v16[1] = -2LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v8 = sub_180437C68(a1 - 112);
  if ( v8 >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v8 = sub_18054B3D8(*(_QWORD *)(a1 + 136), a2, 32769LL, &pv);
    if ( v8 >= 0 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *((_WORD *)pv + v9) );
      v8 = sub_18054CF54((int)a1 + 264, v14, v16, 8);
      if ( v8 >= 0 )
      {
        hMem = 0LL;
        LocalFree(0LL);
        v8 = sub_1805811EC(*(_DWORD *)(a1 + 108));
        if ( v8 >= 0 )
        {
          v17 = 0LL;
          v8 = sub_180571A9C(v10, hMem, v11, &v17, v15);
          if ( v8 >= 0 )
          {
            v8 = (**(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))v16[0])(v16[0], &unk_180623148, a4);
            if ( v8 >= 0 )
            {
              v12 = v17;
              v17 = 0LL;
              *a3 = v12;
            }
          }
          sub_180142FFC(&v17);
        }
        LocalFree(hMem);
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v8;
}
