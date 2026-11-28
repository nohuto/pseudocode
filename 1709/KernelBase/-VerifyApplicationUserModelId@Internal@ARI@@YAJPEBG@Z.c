/*
 * XREFs of ?VerifyApplicationUserModelId@Internal@ARI@@YAJPEBG@Z @ 0x18007C5F8
 * Callers:
 *     SetExtensionProperty @ 0x180009070 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180009370 (GetExtensionProperty.c)
 *     VerifyApplicationUserModelId @ 0x18007C5F0 (VerifyApplicationUserModelId.c)
 *     GetExtensionProperty2 @ 0x1800D1140 (GetExtensionProperty2.c)
 * Callees:
 *     ?ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x18004622C (-ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 */

__int64 __fastcall ARI::Internal::VerifyApplicationUserModelId(ARI::Internal *this, const unsigned __int16 *a2)
{
  __int64 result; // rax
  int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  if ( !this )
    return 87LL;
  v4 = 0;
  v3 = 0;
  result = ARI::Internal::ParseApplicationUserModelId(this, (unsigned __int16 *)&v4, 0LL, (unsigned __int16 *)&v3, 0LL);
  if ( (_DWORD)result == 122 )
    return 0LL;
  return result;
}
