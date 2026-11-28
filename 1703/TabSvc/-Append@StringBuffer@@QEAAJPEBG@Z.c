/*
 * XREFs of ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x1800074E0
 * Callers:
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180006ED0 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x1800072E0 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000AE88 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000AEC4 (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x18000BBE0 (memcpy_0.c)
 */

__int64 __fastcall StringBuffer::Append(StringBuffer *this, const unsigned __int16 *a2)
{
  __int64 v4; // rbx
  int v5; // ecx
  unsigned int v6; // ebx
  unsigned int v7; // eax
  unsigned int v8; // eax
  void *v9; // rax
  void *v10; // rbp

  if ( !a2 )
    return 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = *((_DWORD *)this + 2);
  v6 = v4 + 1;
  if ( v6 > 0x7FFFFFFF - v5 )
    return 2147942414LL;
  v7 = *((_DWORD *)this + 3);
  if ( v7 > 0x3FFFFFFF )
    return 2147942414LL;
  if ( v5 + v6 <= v7 )
  {
LABEL_13:
    memcpy_0((void *)(*(_QWORD *)this + 2LL * *((unsigned int *)this + 2)), a2, 2LL * v6);
    *((_DWORD *)this + 2) += v6 - 1;
    return 0LL;
  }
  v8 = 2 * v7;
  if ( v5 + v6 > v8 )
    v8 = v5 + v6;
  *((_DWORD *)this + 3) = v8;
  v9 = operator new(saturated_mul(v8, 2uLL));
  v10 = v9;
  if ( v9 )
  {
    if ( *(_QWORD *)this )
      memcpy_0(v9, *(const void **)this, 2LL * *((unsigned int *)this + 2));
    operator delete(*(void **)this);
    *(_QWORD *)this = v10;
    goto LABEL_13;
  }
  return 2147942414LL;
}
