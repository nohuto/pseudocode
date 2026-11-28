/*
 * XREFs of _anonymous_namespace_::GetThumbnailImageInfo @ 0x1803471C0
 * Callers:
 *     _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x180346050 (_anonymous_namespace_--GetBitmapFromThumbnailBuffer.c)
 *     _anonymous_namespace_::GetWICBitmapFromThumbnailBuffer @ 0x180347244 (_anonymous_namespace_--GetWICBitmapFromThumbnailBuffer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::GetThumbnailImageInfo(
        const SpatialDataReadWriteUtils::CoMemoryBuffer *memBuffer,
        unsigned __int8 **ppData,
        int *pWidth,
        int *pHeight)
{
  unsigned __int8 *obj; // r10
  unsigned int v7; // edx
  __int64 result; // rax
  int v9; // r8d
  int v10; // edx
  unsigned __int8 *v11; // r10
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppData = 0LL;
  *pWidth = 0;
  *pHeight = 0;
  obj = memBuffer->m_buffer._obj;
  if ( !obj )
  {
    v7 = 1175;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
    return 2147549183LL;
  }
  if ( memBuffer->m_bufferSize <= 0xC )
  {
    v7 = 1180;
    goto LABEL_3;
  }
  v9 = *((_DWORD *)obj + 2);
  v10 = *((_DWORD *)obj + 1);
  v11 = obj + 12;
  if ( memBuffer->m_bufferSize - 12 != 4 * v10 * v9 )
  {
    v7 = 1200;
    goto LABEL_3;
  }
  *ppData = v11;
  result = 0LL;
  *pWidth = v10;
  *pHeight = v9;
  return result;
}
