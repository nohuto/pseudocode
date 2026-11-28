/*
 * XREFs of sub_1805222F0 @ 0x1805222F0
 * Callers:
 *     sub_1805223F0 @ 0x1805223F0 (sub_1805223F0.c)
 *     sub_1805224BC @ 0x1805224BC (sub_1805224BC.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1805222F0(__int64 a1, UINT32 a2, _DWORD *a3)
{
  unsigned int v5; // edi
  int v6; // r9d
  size_t v8; // rax
  POINTER_INFO *v9; // rax
  int v10; // r9d
  POINTER_INFO *v11; // rbx
  int v12; // edx
  int v13; // eax
  __int64 v14; // rdx
  POINTER_FLAGS *p_pointerFlags; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 pointerCount; // [rsp+30h] [rbp+8h] BYREF

  pointerCount = a1;
  v5 = 0;
  *a3 = 0;
  if ( !GetPointerFrameInfo(a2, (UINT32 *)&pointerCount, 0LL) )
    return sub_180047FCC(
             (int)retaddr,
             178,
             (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v6);
  v8 = 96LL * (unsigned int)pointerCount;
  if ( !is_mul_ok((unsigned int)pointerCount, 0x60uLL) )
    v8 = -1LL;
  v9 = (POINTER_INFO *)operator new(v8, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v9;
  if ( v9 )
  {
    if ( GetPointerFrameInfo(a2, (UINT32 *)&pointerCount, v9) )
    {
      v13 = 0;
      if ( (_DWORD)pointerCount )
      {
        v14 = (unsigned int)pointerCount;
        p_pointerFlags = &v11->pointerFlags;
        do
        {
          if ( (*(_BYTE *)p_pointerFlags & 4) != 0 )
            ++v13;
          p_pointerFlags += 24;
          --v14;
        }
        while ( v14 );
      }
      *a3 = v13;
      goto LABEL_16;
    }
    v12 = 182;
  }
  else
  {
    v12 = 181;
  }
  v5 = sub_180047FCC(
         (int)retaddr,
         v12,
         (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
         v10);
LABEL_16:
  operator delete[](v11);
  return v5;
}
