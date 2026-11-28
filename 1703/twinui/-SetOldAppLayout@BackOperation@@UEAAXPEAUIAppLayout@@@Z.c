/*
 * XREFs of ?SetOldAppLayout@BackOperation@@UEAAXPEAUIAppLayout@@@Z @ 0x180463F50
 * Callers:
 *     ?SetOldAppLayout@TabletModePositionerOperation@@WIA@EAAXPEAUIAppLayout@@@Z @ 0x1801377A0 (-SetOldAppLayout@TabletModePositionerOperation@@WIA@EAAXPEAUIAppLayout@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall BackOperation::SetOldAppLayout(PPILayoutOperation *this, IAppLayout *oldLayout)
{
  CAppLayoutOperation::SetOldAppLayout((CAppLayoutOperation *)this, oldLayout);
}
