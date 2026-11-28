/*
 * XREFs of ?s_SyncThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x180420440
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x18041EC68 (-CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::s_SyncThreadProc(volatile signed __int32 *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  struct CRichPreviewBackgroundThreadData *v4; // r8
  __int64 result; // rax
  struct CRichPreviewBackgroundThreadData *v6; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement(a1 + 24);
  v2 = CRichPreviewBackgroundThreadData::CreateInstance((struct CRichPreviewThreadParams *)a1, &v6);
  v3 = 0LL;
  if ( v2 < 0 )
  {
    *((_QWORD *)a1 + 9) = 0LL;
    *((_QWORD *)a1 + 10) = 0LL;
    *((_QWORD *)a1 + 7) = 0LL;
  }
  else
  {
    v4 = v6;
    *((_QWORD *)a1 + 9) = *((_QWORD *)v6 + 7);
    *((_QWORD *)a1 + 10) = *((_QWORD *)v4 + 6);
    v3 = *((_QWORD *)v4 + 17);
    *((_QWORD *)a1 + 7) = v4;
  }
  *((_DWORD *)a1 + 16) = v2;
  result = 0LL;
  *((_QWORD *)a1 + 11) = v3;
  return result;
}
