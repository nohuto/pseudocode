/*
 * XREFs of sub_180485A70 @ 0x180485A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 *     sub_18045DB34 @ 0x18045DB34 (sub_18045DB34.c)
 *     sub_180460D9C @ 0x180460D9C (sub_180460D9C.c)
 *     sub_180460EF0 @ 0x180460EF0 (sub_180460EF0.c)
 *     sub_180487698 @ 0x180487698 (sub_180487698.c)
 *     sub_180556588 @ 0x180556588 (sub_180556588.c)
 *     sub_1805573CC @ 0x1805573CC (sub_1805573CC.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180485A70(__int64 a1)
{
  unsigned int i; // r15d
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 *v8; // rsi
  int v9; // ebx
  __int64 v10; // rcx
  IBindCtx *v11; // rcx
  __int64 v12[2]; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  unsigned int v16; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+58h] BYREF

  v12[1] = -2LL;
  if ( *(_BYTE *)(a1 + 1480) )
  {
    v18 = 0LL;
    sub_180008184(&v18);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 - 40) + 112LL))(a1 - 40, &v18) >= 0 )
    {
      v16 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 56LL))(v18, &v16) >= 0 )
      {
        for ( i = 0; i < v16; ++i )
        {
          v12[0] = 0LL;
          v3 = v18;
          sub_180008184(v12);
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, i, v12) >= 0 )
          {
            v17 = 0LL;
            if ( (int)sub_1803847E8(v12, &v17) >= 0 )
            {
              lpString1 = 0LL;
              v14 = 0LL;
              v15 = 0LL;
              v4 = v17;
              sub_1800C57DC((__int64)&lpString1);
              v14 = -1LL;
              v15 = -1LL;
              if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPCWCH *))(*(_QWORD *)v4 + 136LL))(
                     v4,
                     &stru_1805F66C0,
                     &lpString1) >= 0
                && CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(a1 + 1488), -1, 1) == 2 )
              {
                v19 = 0LL;
                sub_180008184(&v19);
                if ( (int)sub_18056707C(L"BindApplicationAsFolder", 0LL, &v19) >= 0
                  && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 96LL))(v17, v19) >= 0 )
                {
                  sub_180008184((__int64 *)(a1 + 264));
                  (**(void (__fastcall ***)(__int64, const IID *, __int64))v17)(v17, &stru_1805F5EB8, a1 + 264);
                }
                sub_180008184(&v19);
              }
              sub_1800C57DC((__int64)&lpString1);
            }
            sub_180008184(&v17);
          }
          sub_180008184(v12);
        }
      }
    }
    return sub_180008184(&v18);
  }
  v6 = *(_QWORD *)(a1 + 376);
  v7 = *(_QWORD *)(v6 + 56);
  if ( v7 )
  {
    result = (__int64)sub_180008134((__int64 *)(a1 + 264), v7);
    *(_BYTE *)(a1 + 384) = 1;
    return result;
  }
  if ( !*(_QWORD *)(v6 + 80)
    || (v8 = (__int64 *)(a1 + 264),
        sub_180008184((__int64 *)(a1 + 264)),
        (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(*(_QWORD *)(a1 + 376) + 80LL) + 32LL))(
          *(_QWORD *)(*(_QWORD *)(a1 + 376) + 80LL),
          v8) < 0) )
  {
    v8 = (__int64 *)(a1 + 264);
    sub_180008184((__int64 *)(a1 + 264));
    if ( (int)sub_180487698(a1 + 320, a1 + 264) < 0 || (int)sub_180460EF0(a1, *v8) < 0 )
    {
LABEL_29:
      sub_180008184(v8);
      return sub_18045DB34(
               v11,
               *(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(*(_QWORD *)(a1 + 376) + 64LL),
               (void **)v8);
    }
    *(_BYTE *)(a1 + 385) = 1;
  }
  v9 = sub_180460D9C(a1);
  if ( v9 < 0 )
    goto LABEL_29;
  result = sub_1805573CC(*v8);
  if ( (_DWORD)result )
  {
    result = sub_180556588(v10);
    if ( !(_DWORD)result )
    {
      result = sub_180008184(v8);
      v9 = -2147467259;
    }
  }
  if ( v9 < 0 )
    goto LABEL_29;
  return result;
}
