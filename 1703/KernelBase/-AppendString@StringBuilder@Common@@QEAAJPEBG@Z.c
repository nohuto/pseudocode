/*
 * XREFs of ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18001D8A0
 * Callers:
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x180001000 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     GetExtensionProgIds @ 0x18001CD80 (GetExtensionProgIds.c)
 *     AppendStrings @ 0x18001D728 (AppendStrings.c)
 *     GetExtensionRegPath @ 0x180078640 (GetExtensionRegPath.c)
 * Callees:
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x18001D7E4 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuilder::AppendString(Common::StringBuilder *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v4; // rax
  __int64 v5; // r8
  unsigned int v6; // ebx
  unsigned int v7; // esi
  unsigned int *v8; // rax
  __int64 v9; // rdi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v6 = -2147024809;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)v6,
      v12);
    return v6;
  }
  v4 = a2;
  v5 = 0x3FFFFFFFLL;
  v6 = 0;
  while ( *v4 )
  {
    ++v4;
    if ( !--v5 )
    {
      v6 = -2147024809;
      v7 = 0;
      goto LABEL_7;
    }
  }
  v7 = 0x3FFFFFFF - v5;
LABEL_7:
  if ( (v6 & 0x80000000) != 0 )
    goto LABEL_12;
  v8 = (unsigned int *)*((_QWORD *)this + 1);
  v9 = *v8;
  v10 = Common::StringBuilder::Insert(
          (__int64 (__fastcall ***)(Common::StringBufferBuilder *__hidden, unsigned int))this,
          *v8,
          v7);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7A,
      (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v10,
      v12);
  }
  else
  {
    memcpy_0((void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v9), a2, 2LL * v7);
    return 0;
  }
  return v6;
}
