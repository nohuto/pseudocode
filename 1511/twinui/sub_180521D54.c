/*
 * XREFs of sub_180521D54 @ 0x180521D54
 * Callers:
 *     sub_180521C80 @ 0x180521C80 (sub_180521C80.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180521D54(__int64 a1, UINT32 a2)
{
  bool v3; // bl
  signed __int32 v4; // eax
  size_t v5; // rax
  POINTER_INFO *v6; // rax
  POINTER_INFO *v7; // rdi
  int v8; // r9d
  int v9; // ecx
  int v10; // edx
  signed __int32 v11; // eax
  __int64 i; // r8
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  UINT32 pointerCount; // [rsp+50h] [rbp+20h] BYREF
  int v16; // [rsp+54h] [rbp+24h]
  UINT32 entriesCount; // [rsp+60h] [rbp+30h] BYREF
  POINTER_INFO *v18; // [rsp+68h] [rbp+38h]

  v16 = HIDWORD(a1);
  v3 = 1;
  entriesCount = 0;
  pointerCount = 0;
  if ( GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, 0LL) )
    v4 = 0;
  else
    v4 = sub_1800B1F90();
  if ( v4 >= 0 )
  {
    v5 = 96LL * entriesCount * pointerCount;
    if ( !is_mul_ok(entriesCount * pointerCount, 0x60uLL) )
      v5 = -1LL;
    v6 = (POINTER_INFO *)operator new(v5, (const struct std::nothrow_t *)&unk_1805F6980);
    v7 = v6;
    v18 = v6;
    v8 = v6 == 0LL ? 0x8007000E : 0;
    v9 = (int)retaddr;
    if ( v6 )
    {
      if ( GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, v6) )
        v11 = 0;
      else
        v11 = sub_1800B1F90();
      v9 = (int)retaddr;
      if ( v11 >= 0 )
      {
        for ( i = 0LL; (unsigned int)i < entriesCount * pointerCount; i = (unsigned int)(i + 1) )
        {
          if ( !v3 )
            break;
          v3 = (v7[i].pointerFlags & 4) != 0;
        }
        goto LABEL_19;
      }
      v8 = v11;
      v10 = 195;
    }
    else
    {
      v10 = 192;
    }
    sub_180145174(v9, v10, (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp", v8);
LABEL_19:
    v18 = 0LL;
    operator delete[](v7);
    return v3;
  }
  sub_180145174((int)retaddr, 185, (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp", v4);
  return v3;
}
