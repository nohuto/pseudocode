/*
 * XREFs of ?GetDelay@CImageData@@UEAAJPEAK@Z @ 0x180276790
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x18002C7B4 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 */

__int64 __fastcall CImageData::GetDelay(CImageData *this, unsigned int *a2)
{
  __int64 result; // rax
  unsigned int *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned int v7; // eax

  result = CImageData::_EnsureImage(this);
  v5 = *(unsigned int *)(v4 + 164);
  if ( (int)result >= 0 )
  {
    v6 = *(_QWORD *)(v4 + 168);
    result = 2147500037LL;
    if ( v6 )
    {
      if ( *(_DWORD *)(v6 + 4) != 4LL * *(unsigned int *)(v4 + 160) )
        v5 = 0LL;
      v7 = 10 * *(_DWORD *)(*(_QWORD *)(v6 + 16) + 4 * v5);
      if ( v7 < 0x64 )
        v7 = 100;
      *v3 = v7;
      return 0LL;
    }
  }
  return result;
}
