/*
 * XREFs of sub_1805D033C @ 0x1805D033C
 * Callers:
 *     sub_1805D01CC @ 0x1805D01CC (sub_1805D01CC.c)
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805CF440 @ 0x1805CF440 (sub_1805CF440.c)
 */

__int64 __fastcall sub_1805D033C(__int64 a1)
{
  __int64 result; // rax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  unsigned int v7; // r9d
  char v8; // r8
  char v9; // dl
  int v10; // [rsp+40h] [rbp+8h] BYREF
  char v11; // [rsp+48h] [rbp+10h] BYREF

  result = *(_QWORD *)(a1 + 768);
  if ( result && *(_WORD *)result )
    return result;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 760) + 48LL))(*(_QWORD *)(a1 + 760)) - 1;
  if ( !v3 )
  {
    v7 = 9555;
    goto LABEL_24;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v7 = 9556;
LABEL_17:
    v8 = 1;
LABEL_18:
    v9 = 0;
    return sub_1805CF440(a1, v9, v8, v7);
  }
  v5 = v4 - 1;
  if ( !v5 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 224) + 328LL))(*(_QWORD *)(a1 + 224));
  v6 = v5 - 1;
  if ( !v6 )
  {
    v7 = 0;
    v8 = 0;
    goto LABEL_18;
  }
  result = (unsigned int)(v6 - 1);
  if ( !(_DWORD)result )
  {
    v7 = 9557;
LABEL_24:
    v8 = 1;
    v9 = 1;
    return sub_1805CF440(a1, v9, v8, v7);
  }
  if ( (_DWORD)result == 1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, int *, char *))(**(_QWORD **)(a1 + 760) + 64LL))(
               *(_QWORD *)(a1 + 760),
               &v10,
               &v11);
    if ( (int)result >= 0 )
    {
      result = (unsigned int)v10;
      if ( v10 >= 0 )
      {
        if ( v10 <= 3 )
        {
          v7 = 9560;
        }
        else if ( v10 == 4 )
        {
          v7 = 9565;
        }
        else
        {
          if ( v10 != 5 )
            return result;
          v7 = 9558;
        }
        goto LABEL_17;
      }
    }
  }
  return result;
}
