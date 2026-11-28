/*
 * XREFs of ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x18028D870
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x18028BBA0 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?GetNextSnapUpSize@@YAHH@Z @ 0x180250EC0 (-GetNextSnapUpSize@@YAHH@Z.c)
 *     ?GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z @ 0x180250FC4 (-GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z.c)
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x18028D3D0 (-_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
        CImagePrefetchWorkItem *this,
        int a2,
        int a3,
        unsigned int *a4,
        int *a5,
        int *a6)
{
  int *v6; // r14
  int *v10; // rax
  int v11; // r8d
  int v12; // r8d
  int v13; // ebx
  __int64 v14; // r9
  int TargetImageList; // esi
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  int NextSnapUpSize; // eax
  __int64 i; // rdi
  int v24; // [rsp+58h] [rbp+10h] BYREF

  v6 = a5;
  *a5 = -1;
  v10 = (int *)*((_QWORD *)this + 9);
  *a4 = 0;
  if ( v10 )
    v11 = *v10;
  else
    v11 = 0;
  v12 = v11 - 1;
  v13 = a2 - (int)(float)((float)((float)a2 * 0.00390625) * (float)*((int *)this + 33)) * v12;
  v14 = (unsigned int)(a3 - (int)(float)((float)*((int *)this + 34) * (float)((float)a3 * 0.00390625)) * v12);
  if ( v13 <= (int)v14 )
    v13 = v14;
  if ( a6 )
    *a6 = v13;
  TargetImageList = GetTargetImageList(
                      (unsigned int)v13,
                      *((unsigned int *)this + 24),
                      *((struct IGangImageList **)this + 11),
                      v14,
                      a4);
  if ( TargetImageList >= 0 )
  {
    TargetImageList = CImagePrefetchWorkItem::_GetChildILIconSize(this, *a4, &v24);
    if ( TargetImageList >= 0 )
    {
      if ( (v18 = v24, *v6 = v24, *((_DWORD *)this + 24) == 1) && v13 != v18 || v18 < v13 )
      {
        if ( v13 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v17, v16) + 80) )
        {
          for ( i = 48LL; i < 96; i += 8LL )
          {
            NextSnapUpSize = *(_DWORD *)(i + Global_WindowsStorage_Untyped_rgshil(v20, v19));
            if ( NextSnapUpSize >= v13 )
              break;
          }
        }
        else
        {
          NextSnapUpSize = GetNextSnapUpSize((unsigned int)v13, v19);
          if ( *((_DWORD *)this + 36) > NextSnapUpSize )
            NextSnapUpSize = *((_DWORD *)this + 36);
        }
        *v6 = NextSnapUpSize;
      }
    }
  }
  return (unsigned int)TargetImageList;
}
